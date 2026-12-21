/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/07 13:27:46 by username         #+#    #+#              */
/*   Updated: 2026/12/21 11:30:42 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# define SA 0
# define SB 1
# define SS 2
# define PA 3
# define PB 4
# define RA 5
# define RB 6
# define RR 7
# define RRA 8
# define RRB 9
# define RRR 10
# define TOTAL_OPS 11

# include <stdlib.h>
# include <unistd.h>

typedef struct info_stacks
{
	int	stack_a[4096];
	int	stack_b[4096];
	int	size_a;
	int	size_b;
	int	complexity;
	int	disorder;
	int	benchmode;
	int	adaptative;
	int	ops[12];
}	t_stacks;

typedef	void	(*t_sort)(t_stacks *);

int		ft_printf(const char *types, ...);
int		error(void);
int		ft_atoi(const char *arg);
int		ft_memcmp(const void *pointer1, const void *pointer2, size_t size);
int		get_adaptive_complex(t_stacks *sa);
int		ft_compute_disorder(t_stacks *sa, int mult);
void	benchmark_print(t_stacks *stacks);
size_t	ft_strlen(const char *s);
int		ft_putstr_fd(char *s, int fd);
int		writenbr_base(unsigned long nbr, char *base);
void	ft_putnbr_fd(long n, int fd);
char	*op_name(int i);
void	simple(t_stacks *s);
int		isvalidint(char *str);

void	sa(t_stacks *stacks);
void	sb(t_stacks *stacks);
void	ss(t_stacks *stacks);
void	pa(t_stacks *stacks);
void	pb(t_stacks *stacks);
void	ra(t_stacks *stacks);
void	rb(t_stacks *stacks);
void	rr(t_stacks *stacks);
void	rra(t_stacks *stacks);
void	rrb(t_stacks *stacks);
void	rrr(t_stacks *stacks);

int		get_size(int *stack);
void	add_top_a(int value, t_stacks *stacks);
void	add_top_b(int value, t_stacks *stacks);
void	add_bot_a(int value, t_stacks *stacks);
void	add_bot_b(int value, t_stacks *stacks);
void	rem_top_a(t_stacks *stacks);
void	rem_top_b(t_stacks *stacks);
void	rem_bot_a(t_stacks *stacks);
void	rem_bot_b(t_stacks *stacks);
void	slide_to_a(t_stacks *stacks);

void	ft_radix_sort(t_stacks *stacks);
void	ft_insertionsort(t_stacks *sa);
void	chunk_sort(t_stacks *stack);

#endif
