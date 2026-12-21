/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   insertion.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/07 16:38:39 by username         #+#    #+#              */
/*   Updated: 2026/12/21 11:32:14 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_findsmallest(t_stacks *sa)
{
	int	small;
	int	i;
	int	size;

	size = sa->size_a;
	small = sa->stack_a[size - 1];
	i = 0;
	while (i < size)
	{
		if (sa->stack_a[size - 1 - i] < small)
			small = sa->stack_a[size - 1 - i];
		i++;
	}
	while (small != sa->stack_a[size - 1])
		ra(sa);
}

void	ft_insertionsort(t_stacks *sa)
{
	while (sa->size_a != 0)
	{
		ft_findsmallest(sa);
		pb(sa);
	}
	slide_to_a(sa);
}
