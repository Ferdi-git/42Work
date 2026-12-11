/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tester_insertion.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 11:14:28 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/11 11:14:28 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <string.h>

void	ft_insertionsort(stacks_s * sa);

static void	print_stack(const char *name, int *st, int size)
{
	int	i;

	i = 0;
	fprintf(stderr, "%s (size=%d, index 0 -> n) :", name, size);
	while (i < size)
		fprintf(stderr, " %d", st[i++]);
	fprintf(stderr, "\n");
}

static const char	*check_sorted(stacks_s * sa, int n)
{
	int	i;
	int	asc;
	int	desc;

	if (sa->size_a != n || sa->size_b != 0)
		return ("PAS TRIE : tailles incorrectes (b doit etre vide)");
	asc = 1;
	desc = 1;
	i = 0;
	while (i < n - 1)
	{
		if (sa->stack_a[i] > sa->stack_a[i + 1])
			asc = 0;
		if (sa->stack_a[i] < sa->stack_a[i + 1])
			desc = 0;
		i++;
	}
	if (asc)
		return ("TRIE (plus petit a l'index 0)");
	if (desc)
		return ("TRIE A L'ENVERS (plus petit a l'index n-1)");
	return ("PAS TRIE");
}

int	main(int argc, char **argv)
{
	static stacks_s	sa;
	int				i;

	if (argc < 2)
		return (fprintf(stderr, "usage: %s n1 n2 ...\n", argv[0]), 1);
	memset(&sa, 0, sizeof(sa));
	i = 1;
	while (i < argc)
		add_bot_a(atoi(argv[i++]), &sa);
	print_stack("a avant", sa.stack_a, sa.size_a);
	ft_insertionsort(&sa);
	print_stack("a apres", sa.stack_a, sa.size_a);
	print_stack("b apres", sa.stack_b, sa.size_b);
	fprintf(stderr, "%s\n", check_sorted(&sa, argc - 1));
	return (0);
}
