/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   base_functions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:24:39 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/07 14:25:06 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(stacks_s *stacks)
{
	int	*stack_a;
	int	temp;
	int	size;

	size = stacks->size_a;
	stack_a = stacks->stack_a;
	temp = stack_a[size - 1];
	if(size < 2)
		return;
	stack_a[size - 1] = stack_a[size - 2];
	stack_a[size - 2] = temp;
	write(1, "sa\n", 3);
}

void	sb(stacks_s *stacks)
{
	int	*stack_b;
	int	temp;
	int	size;

	size = stacks->size_b;
	stack_b = stacks->stack_b;
	temp = stack_b[size - 1];
	if(size < 2)
		return;
	stack_b[size - 1] = stack_b[size - 2];
	stack_b[size - 2] = temp;
	write(1, "sa\n", 3);
}


void	ss(stacks_s *stacks)
{
	sa(stacks);
	sb(stacks);
}

void	pa(stacks_s *stacks)
{
	int	stack_a_size;

	stack_a_size = stacks->size_a;
	add_top(stacks->stack_a[stack_a_size - 1], stacks->stack_b);
	rem_top(stacks->stack_a);
}

void	pb(stacks_s *stacks)
{
	int	stack_b_size;

	stack_b_size = stacks->size_b;
	add_top(stacks->stack_b[stack_b_size - 1], stacks->stack_a);
	rem_top(stacks->stack_b);
}

void	ra(stacks_s *stacks)
{
	int	first;
	int	stack_index;

	stack_index = stacks->stack_a - 1;
	first = stacks->stack_a[stack_index];
	while (stack_index > 0)
	{
		stacks->stack_a[stack_index] == stacks->stack_a[stack_index - 1];
		stack_index--;
	}
	stacks->stack_a[0] = first;
}

void	rb(stacks_s *stacks)
{
	int	first;
	int	stack_index;

	stack_index = stacks->stack_b - 1;
	first = stacks->stack_b[stack_index];
	while (stack_index > 0)
	{
		stacks->stack_b[stack_index] == stacks->stack_b[stack_index - 1];
		stack_index--;
	}
	stacks->stack_b[0] = first;
}

void	rr(stacks_s *stacks)
{
	ra(stacks);
	rb(stacks);
}

void	rra(stacks_s *stacks)
{
	int	last;
	int	stack_index;

	stack_index = 0;
	last = stacks->stack_a[0];
	while (stack_index < stacks->stack_a - 1)
	{
		stacks->stack_a[stack_index] == stacks->stack_a[stack_index + 1];
		stack_index++;
	}
	stacks->stack_a[stack_index] = last;
}

void	rrb(stacks_s *stacks)
{
	int	last;
	int	stack_index;

	stack_index = 0;
	last = stacks->stack_b[0];
	while (stack_index < stacks->stack_b - 1)
	{
		stacks->stack_b[stack_index] == stacks->stack_b[stack_index + 1];
		stack_index++;
	}
	stacks->stack_b[stack_index] = last;
}

void	rrr(stacks_s *stacks)
{
	rra(stacks);
	rrb(stacks);
}
