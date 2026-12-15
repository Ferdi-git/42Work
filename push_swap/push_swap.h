/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:27:46 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/15 12:16:07 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
#include <unistd.h>

int	get_size(int *stack);

typedef struct info_stacks
{
	int	stack_a[4096];
	int	stack_b[4096];
	int	size_a;
	int	size_b;
	int	complexity;
	int	benchmode;
}	stacks_s;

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
void	ft_putstr_fd(char *s, int fd);
void	slide_to_a(stacks_s * stacks);


void	ft_radix_sort(stacks_s * stacks);
void	ft_insertionsort(stacks_s * sa);


#endif
