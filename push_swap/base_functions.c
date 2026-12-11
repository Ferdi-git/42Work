/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   base_functions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltalpain <ltalpain@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:24:39 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/11 13:23:22 by ltalpain         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(stacks_s *stacks)
{
	int	temp;

	temp = stacks->stack_a[stacks->size_a - 1];
	stacks->stack_a[stacks->size_a - 1] = stacks->stack_a[stacks->size_a - 2];
	stacks->stack_a[stacks->size_a - 2] = temp;
    ft_putstr_fd("sa\n", 1);
}

void	sb(stacks_s *stacks)
{
	int	temp;

	temp = stacks->stack_b[stacks->size_b - 1];
	stacks->stack_b[stacks->size_b - 1] = stacks->stack_b[stacks->size_b - 2];
	stacks->stack_b[stacks->size_b - 2] = temp;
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
	add_top(stacks->stack_a[stacks->size_a - 1], stacks->stack_b);
	rem_top(stacks->stack_a);
    ft_putstr_fd("pb\n", 1);
}

void	pa(stacks_s *stacks)
{
	add_top(stacks->stack_b[stacks->size_b - 1], stacks->stack_a);
	rem_top(stacks->stack_b);
    ft_putstr_fd("pa\n", 1);
}

void	ra(stacks_s *stacks)
{
	int	temp;
	int	i;

	temp = stacks->stack_a[stacks->size_a - 1];
	i = stacks->size_a - 1;
	while (i > 0)
	{
		stacks->stack_a[i] = stacks->stack_a[i - 1];
		i--;
	}
	stacks->stack_a[0] = temp;
    ft_putstr_fd("ra\n", 1);
}

void	rb(stacks_s *stacks)
{
	int	temp;
	int	i;

	temp = stacks->stack_b[stacks->size_b - 1];
	i = stacks->size_b - 1;
	while (i > 0)
	{
		stacks->stack_b[i] = stacks->stack_b[i - 1];
		i--;
	}
	stacks->stack_b[0] = temp;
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
