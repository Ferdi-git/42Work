/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   base_functions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:24:39 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/07 16:16:13 by fmourett         ###   ########.fr       */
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
    ft_putstr_fd("sa\n", 1);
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
	    ft_putstr_fd("sb\n", 1);
}


void	ss(stacks_s *stacks)
{
	sa(stacks);
	sb(stacks);
    ft_putstr_fd("ss\n", 1);
}

void	pb(stacks_s *stacks)
{
	int	stack_a_size;

	stack_a_size = stacks->size_a;
	add_top(stacks->stack_a[stack_a_size - 1], stacks->stack_b);
	rem_top(stacks->stack_a);
    ft_putstr_fd("pb\n", 1);
}

void	pa(stacks_s *stacks)
{
	int	stack_b_size;

	stack_b_size = stacks->size_b;
	add_top(stacks->stack_b[stack_b_size - 1], stacks->stack_a);
	rem_top(stacks->stack_b);
    ft_putstr_fd("pa\n", 1);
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
    ft_putstr_fd("ra\n", 1);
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
    ft_putstr_fd("rb\n", 1);
}

void	rr(stacks_s *stacks)
{
	ra(stacks);
	rb(stacks);
    ft_putstr_fd("rr\n", 1);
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
    ft_putstr_fd("rra\n", 1);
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
    ft_putstr_fd("rrb\n", 1);
}

void	rrr(stacks_s *stacks)
{
	rra(stacks);
	rrb(stacks);
    ft_putstr_fd("rrr\n", 1);
}
