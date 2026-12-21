/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   chunk_sort.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/18 09:53:02 by username         #+#    #+#              */
/*   Updated: 2026/12/21 11:31:41 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_index_b(t_stacks *stack, int value)
{
	int	i;

	i = 0;
	while (stack->stack_b[i] != value)
		i++;
	return (i);
}

int	get_nb_chunk(t_stacks *stack)
{
	int	r;

	r = 1;
	while ((r + 1) * (r + 1) <= stack->size_a)
		r++;
	return (r);
}

void	chunk_sort(t_stacks *stack)
{
	int	nb_chuncks;
	int	i;
	int	pushed;
	int	max;
	int	chunk_size;
	int	n;

	nb_chuncks = get_nb_chunk(stack);
	pushed = 0;
	chunk_size = stack->size_a / nb_chuncks;
	n = stack->size_a;
	i = 0;
	while (i < nb_chuncks)
	{
		if (i == nb_chuncks - 1)
			max = n;
		else
			max = (i + 1) * chunk_size;
		while (pushed < max)
		{
			if (stack->stack_a[stack->size_a - 1] < max)
			{
				pb(stack);
				pushed++;
			}
			else
				ra(stack);
		}
		i++;
	}
	while (stack->size_b > 0)
	{
		max = stack->size_b - 1;
		if (stack->stack_b[stack->size_b - 1] == max)
			pa(stack);
		else if (find_index_b(stack, max) >= stack->size_b / 2)
			rb(stack);
		else
			rrb(stack);
	}
}
