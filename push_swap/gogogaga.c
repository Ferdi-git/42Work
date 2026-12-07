/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gogogaga.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:12:44 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/07 14:27:42 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push_swap(int *stack_a)
{
}

int	get_size(int *stack)
{
	int	i;

	i = 0;
	while (stack[i])
		i++;
	return (i);
}

add_top_a(int value, stacks_s *stacks)
{
	int	size;
	size = stacks->size_a;
	stacks->stack_a[size - 1] = value;
}

add_top_b(int value, stacks_s *stacks)
{
	int	size;
	size = stacks->size_b;
	stacks->stack_b[size - 1] = value;
}
add_bot_a(int value, stacks_s *stacks)
{
	add_top_a(value, stacks);
	ra(stacks);
}

add_bot_b(int value, stacks_s *stacks)
{
	add_top_b(value, stacks);
	rb(stacks);
}

rem_top_a(stacks_s *stacks)
{
	int	size;

	size = stacks->size_a;
	stacks->stack_a[size-1] = NULL;
	ra(stacks);
}

rem_top_b(stacks_s *stacks)
{
	int	size;

	size = stacks->size_b;
	stacks->stack_b[size-1] = NULL;
	rb(stacks);
}

rem_bot_a(stacks_s *stacks)
{
	stacks->stack_a[0] = NULL;
	rra(stacks);
}

rem_bot_b(stacks_s *stacks)
{
	stacks->stack_b[0] = NULL;
	rrb(stacks);
}

int	main(int argc, char *argv)
{
	stacks_s stacks;


	//loop |
	//     V
	stacks->size_a = get_size(stacks.stack_a);
	stacks->size_b = get_size(stacks.stack_b);
	//DO ACTION 
	return (0);
}
