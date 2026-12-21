/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   simple.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 11:30:21 by username         #+#    #+#              */
/*   Updated: 2026/12/21 11:32:40 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	duo_sort(t_stacks *s)
{
	sa(s);
}

void	trio_sort(t_stacks *s)
{
	int	i;
	int	max;

	i = 0;
	max = s->stack_a[0];
	while (i < s->size_a)
	{
		if (max < s->stack_a[i])
			max = s->stack_a[i];
		i++;
	}
	if (s->stack_a[2] == max)
	{
		ra(s);
		if (ft_compute_disorder(s, 100) != 0)
			sa(s);
	}
	else if (s->stack_a[1] == max)
	{
		rra(s);
		if (ft_compute_disorder(s, 100) != 0)
			sa(s);
	}
	else
		sa(s);
}

void	push_min(t_stacks *s)
{
	int	i;
	int	min;
	int	index;

	i = 0;
	index = 0;
	min = s->stack_a[0];
	while (i < s->size_a)
	{
		if (min > s->stack_a[i])
		{
			min = s->stack_a[i];
			index = i;
		}
		i++;
	}
	while (s->stack_a[s->size_a - 1] != min)
	{
		if (index < s->size_a / 2)
			rra(s);
		else
			ra(s);
	}
	pb(s);
}

void	small_sort(t_stacks *s)
{
	int	i;

	i = s->size_a - 3;
	while (i > 0)
	{
		push_min(s);
		i--;
	}
	if (ft_compute_disorder(s, 100) != 0)
		trio_sort(s);
	while (s->size_b > 0)
		pa(s);
}

void	simple(t_stacks *s) //pour 5 ou moins en size
{
	if (s->size_a == 2)
		duo_sort(s);
	else if (s->size_a == 3)
		trio_sort(s);
	else
		small_sort(s);
}
