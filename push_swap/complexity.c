/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   complexity.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 09:53:57 by username         #+#    #+#              */
/*   Updated: 2026/12/21 11:31:53 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_compute_disorder(t_stacks *sa, int mult)
{
	int	mistakes;
	int	total_pairs;
	int	i;
	int	y;

	i = sa->size_a - 1;
	y = 0;
	mistakes = 0;
	total_pairs = 0;
	if (sa->size_a <= 1)
		return (0);
	while (i >= 0)
	{
		y = i - 1;
		while (y >= 0)
		{
			total_pairs++;
			if (sa->stack_a[i] > sa->stack_a[y])
				mistakes++;
			y--;
		}
		i--;
	}
	if (mistakes != 0 && (mistakes * mult) / total_pairs == 0)
		return (1);
	return ((mistakes * mult) / total_pairs);
}

int	get_adaptive_complex(t_stacks *sa)
{
	int	comp;

	sa->adaptative = 1;
	comp = ft_compute_disorder(sa, 100);
	if (comp == 0)
		return (0);
	else if (comp < 20)
		return (1);
	else if (comp < 50)
		return (2);
	else if (comp >= 50)
		return (3);
	return (-1);
}

int	isint(char *str)
{
	int	i;
	int	isnbr;

	i = 0;
	isnbr = 0;
	if (str[i] == '-')
	{
		i++;
	}
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
		isnbr = 1;
	}
	if (isnbr == 1)
		return (1);
	return (0);
}

int	isintrange(char *str)
{
	long	result;
	long	limit;
	int		sign;
	int		i;

	i = 0;
	sign = 1;
	if (str[i] == '-')
	{
		i++;
		sign = -1;
	}
	limit = 2147483647;
	result = 0;
	while (str[i])
	{
		result = result * 10 + (str[i] - '0');
		if (sign == 1 && result > limit)
			return (0);
		if (sign == -1 && result > limit + 1)
			return (0);
		i++;
	}
	return (1);
}

int	isvalidint(char *str)
{
	if (isint(str) == 0)
		return (0);
	if (isintrange(str) == 0)
		return (0);
	return (1);
}
