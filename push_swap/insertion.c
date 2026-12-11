/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:38:39 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/11 11:14:23 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_findsmallest(stacks_s * sa)
{
	int	small;
	int	i;
	int	size;

	size = get_size(sa->stack_a);
	small = sa->stack_a[size - 1];
	i = 0;
	while (i < size)
	{
		if (sa->stack_a[size - i] < small)
			small = sa->stack_a[size - i];
		i++;
	}
	while (small != sa->stack_a[size - 1])
		ra(sa);
}

void	ft_insertionsort(stacks_s * sa)
{
	while (sa->stack_a[0] != NULL)
	{
		ft_findsmallest(sa);
		pb(sa);
	}
	slide_to_a(sa);
}
