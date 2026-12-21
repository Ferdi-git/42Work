/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   radix_sort.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/07 16:32:34 by username         #+#    #+#              */
/*   Updated: 2026/12/21 11:32:35 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	getnbdigit(t_stacks *stacks)
{
	int	*st_a;
	int	size;
	int	biggest;
	int	divisor;
	int	i;

	divisor = 1;
	st_a = stacks->stack_a;
	size = stacks->size_a;
	biggest = st_a[0];
	i = 0;
	while (i < size)
	{
		if (st_a[i] > biggest)
			biggest = st_a[i];
		i++;
	}
	if (biggest < 0)
		biggest *= -1;
	i = 0;
	while (divisor <= biggest)
	{
		divisor = divisor * 2;
		i++;
	}
	return (i);
}

int	get_digit(int nb, int conv_digit)
{
	int	divisor;
	int	i;

	i = 0;
	divisor = 1;
	while (i < conv_digit)
	{
		divisor *= 2;
		i++;
	}
	return ((nb / divisor) % 2);
}

void	radix_single_sort(t_stacks *stacks, int conv_digit)
{
	int	*st_a;
	int	i;
	int	size;

	st_a = stacks->stack_a;
	size = stacks->size_a;
	i = 0;
	while (i < size)
	{
		if (get_digit(st_a[stacks->size_a - 1], conv_digit) == 1)
		{
			ra(stacks);
		}
		else
		{
			pb(stacks);
		}
		i++;
	}
	slide_to_a(stacks);
}

void	ft_radix_sort(t_stacks *stacks)
{
	int	nb_digit;
	int	i;

	i = 0;
	nb_digit = getnbdigit(stacks);
	while (i < nb_digit)
	{
		radix_single_sort(stacks, i);
		i++;
	}
}
