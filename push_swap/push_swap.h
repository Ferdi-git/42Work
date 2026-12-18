/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:27:46 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/18 12:57:54 by fmourett         ###   ########.fr       */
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
#include <unistd.h>
#include <stdarg.h>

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
	int ops[12];
}	stacks_s;

typedef void (*t_sort)(stacks_s *);

int	ft_printf(const char *types, ...);
int error(void);
int	ft_atoi(const char *arg);
int	ft_memcmp(const void *pointer1, const void *pointer2, size_t size);
int get_adaptive_complex(stacks_s *sa);
int ft_compute_disorder(stacks_s *sa, int mult);
void benchmark_print(stacks_s *stacks);
size_t	ft_strlen(const char *s);
int		ft_putstr_fd(char *s, int fd);
int		writenbr_base(unsigned long nbr, char *base);
void	ft_putnbr_fd(long n, int fd);
char	*op_name(int i);
void    simple(stacks_s *s);
int isvalidint(char *str);

void	sa(stacks_s * stacks);
void	sb(stacks_s * stacks);
void	ss(stacks_s * stacks);
void	pa(stacks_s * stacks);
void	pb(stacks_s * stacks);
void	ra(stacks_s * stacks);
void	rb(stacks_s * stacks);
void	rr(stacks_s * stacks);
void	rra(stacks_s * stacks);
void	rrb(stacks_s * stacks);
void	rrr(stacks_s * stacks);

int		get_size(int *stack);
void	add_top_a(int value, stacks_s * stacks);
void	add_top_b(int value, stacks_s * stacks);
void	add_bot_a(int value, stacks_s * stacks);
void	add_bot_b(int value, stacks_s * stacks);
void	rem_top_a(stacks_s * stacks);
void	rem_top_b(stacks_s * stacks);
void	rem_bot_a(stacks_s * stacks);
void	rem_bot_b(stacks_s * stacks);
void	slide_to_a(stacks_s * stacks);


void	ft_radix_sort(stacks_s * stacks);
void	ft_insertionsort(stacks_s * sa);
void chunk_sort(stacks_s *stack);

#endif
