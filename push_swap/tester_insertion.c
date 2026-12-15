#define _POSIX_C_SOURCE 200809L
#include "push_swap.h"
#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <signal.h>

/* Prototype manquant dans push_swap.h */
void		ft_insertionsort(stacks_s *sa);

static stacks_s	g_sa;
static char		g_case[16384];
static int		g_fail;
static int		g_total;

/* ---------- crash / boucle infinie : on affiche le cas fautif ---------- */

static void	on_signal(int sig)
{
	const char	*msg;

	msg = "CRASH (segfault) sur : ";
	if (sig == SIGALRM)
		msg = "TIMEOUT (boucle infinie ?) sur : ";
	write(2, msg, strlen(msg));
	write(2, g_case, strlen(g_case));
	write(2, "\n", 1);
	if (sig == SIGALRM)
		_exit(1);
}

/* ---------- utilitaires ---------- */

static int	cmp_int(const void *a, const void *b)
{
	return (*(const int *)a - *(const int *)b);
}

static void	set_case(int *v, int n)
{
	int	i;
	int	len;

	len = snprintf(g_case, sizeof(g_case), "n=%d [ ", n);
	i = 0;
	while (i < n && len < (int)sizeof(g_case) - 16)
		len += snprintf(g_case + len, sizeof(g_case) - len, "%d ", v[i++]);
	snprintf(g_case + len, sizeof(g_case) - len, "]");
}

static void	print_stack(const char *name, int *st, int size)
{
	int	i;

	fprintf(stderr, "    %s (size=%d, sommet -> fond) :", name, size);
	i = size - 1;
	while (i >= 0)
		fprintf(stderr, " %d", st[i--]);
	fprintf(stderr, "\n");
}

/* a doit contenir les memes valeurs, le plus petit au SOMMET (index n-1),
   et b doit etre vide. */
static int	is_ok(int *vals, int n)
{
	int	sorted[4096];
	int	k;

	if (g_sa.size_a != n || g_sa.size_b != 0)
		return (0);
	memcpy(sorted, vals, n * sizeof(int));
	qsort(sorted, n, sizeof(int), cmp_int);
	k = 0;
	while (k < n)
	{
		if (g_sa.stack_a[n - 1 - k] != sorted[k])
			return (0);
		k++;
	}
	return (1);
}

/* ---------- un cas de test ----------
   vals[0] est place au sommet de a. Retourne le nombre d'operations
   affichees par ton tri, ou -1 si le resultat est faux. */

static int	run_case(int *vals, int n, int verbose)
{
	FILE	*tmp;
	int		saved;
	int		ops;
	int		c;
	int		i;

	set_case(vals, n);
	memset(&g_sa, 0, sizeof(g_sa));
	g_sa.size_a = n;
	i = 0;
	while (i < n)
	{
		g_sa.stack_a[n - 1 - i] = vals[i];
		i++;
	}
	tmp = tmpfile();
	saved = dup(1);
	dup2(fileno(tmp), 1);
	alarm(5);
	ft_insertionsort(&g_sa);
	alarm(0);
	dup2(saved, 1);
	close(saved);
	rewind(tmp);
	ops = 0;
	while ((c = fgetc(tmp)) != EOF)
		if (c == '\n')
			ops++;
	fclose(tmp);
	g_total++;
	if (!is_ok(vals, n))
	{
		g_fail++;
		fprintf(stderr, "FAIL : %s\n", g_case);
		if (n <= 12)
		{
			print_stack("a apres", g_sa.stack_a, g_sa.size_a);
			print_stack("b apres", g_sa.stack_b, g_sa.size_b);
		}
		return (-1);
	}
	if (verbose)
	{
		fprintf(stderr, "OK : %s -> %d operations\n", g_case, ops);
		print_stack("a apres", g_sa.stack_a, g_sa.size_a);
	}
	return (ops);
}

/* ---------- la suite de tests ---------- */

static void	permute(int *v, int k, int n)
{
	int	i;
	int	t;

	if (k == n)
	{
		run_case(v, n, 0);
		return ;
	}
	i = k;
	while (i < n)
	{
		t = v[k];
		v[k] = v[i];
		v[i] = t;
		permute(v, k + 1, n);
		t = v[k];
		v[k] = v[i];
		v[i] = t;
		i++;
	}
}

static void	random_case(int size, int *v)
{
	int	i;
	int	j;
	int	t;

	i = 0;
	while (i < size)
	{
		v[i] = i - size / 2;
		i++;
	}
	i = size - 1;
	while (i > 0)
	{
		j = rand() % (i + 1);
		t = v[i];
		v[i] = v[j];
		v[j] = t;
		i--;
	}
}

static void	run_suite(void)
{
	int	base[5] = {3, 0, -1, 7, 2};
	int	sizes[3] = {5, 100, 500};
	int	v[500];
	int	n;
	int	k;
	int	ops;

	fprintf(stderr, "== Toutes les permutations (n = 1 a 5, avec 0 et negatifs)\n");
	n = 1;
	while (n <= 5)
	{
		memcpy(v, base, n * sizeof(int));
		permute(v, 0, n);
		fprintf(stderr, "   n=%d termine (%d cas au total, %d echec(s))\n",
			n, g_total, g_fail);
		n++;
	}
	fprintf(stderr, "== Piles deja triee / inversee (n = 100)\n");
	n = 0;
	while (n < 100)
	{
		v[n] = n;
		n++;
	}
	ops = run_case(v, 100, 0);
	fprintf(stderr, "   triee   : %d ops\n", ops);
	n = 0;
	while (n < 100)
	{
		v[n] = 99 - n;
		n++;
	}
	ops = run_case(v, 100, 0);
	fprintf(stderr, "   inversee: %d ops\n", ops);
	fprintf(stderr, "== Piles aleatoires\n");
	srand(42);
	n = 0;
	while (n < 3)
	{
		k = 0;
		while (k < 3)
		{
			random_case(sizes[n], v);
			ops = run_case(v, sizes[n], 0);
			fprintf(stderr, "   n=%-3d : %d ops\n", sizes[n], ops);
			k++;
		}
		n++;
	}
}

int	main(int argc, char **argv)
{
	struct sigaction	act;
	int					v[4096];
	int					i;

	memset(&act, 0, sizeof(act));
	act.sa_handler = on_signal;
	act.sa_flags = SA_RESETHAND;
	sigaction(SIGSEGV, &act, NULL);
	sigaction(SIGALRM, &act, NULL);
	if (argc > 1)
	{
		i = 0;
		while (i < argc - 1 && i < 4096)
		{
			v[i] = atoi(argv[i + 1]);
			i++;
		}
		run_case(v, i, 1);
	}
	else
		run_suite();
	fprintf(stderr, "\n%d cas testes, %d echec(s)\n", g_total, g_fail);
	return (g_fail != 0);
}