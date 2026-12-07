/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   insertion.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltalpain <ltalpain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:38:39 by username          #+#    #+#             */
/*   Updated: 2026/12/07 17:11:51 by ltalpain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_findsmallest(stacks_s * sa)
{
	int	start;
	int	small;
	int	looped;
	int	size;

	size = get_size(sa->stack_a);
	start = sa->stack_a[size - 1];
	looped = 0;
	small = start;
	ra(sa);
	if (sa->stack_a[size - 1] < small)
		small = sa->stack_a[size - 1];
	while (looped == 0)
	{
		ra(sa);
		if (sa->stack_a[size - 1] < small)
			small = sa->stack_a[size - 1];
		if (sa->stack_a[size - 1] == start)
			looped = 1;
	}
	while (small != sa->stack_a[size - 1])
		ra(sa);
}

int	ft_insertionsort(stacks_s * sa)
{
	while (sa->stack_a[0])
	{
		ft_findsmallest(sa);
		pb(sa);
	}
	slide_to_a(sa);
}
