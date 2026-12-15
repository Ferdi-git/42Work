/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   base_functions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:24:39 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/15 15:34:25 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(stacks_s *stacks)
{
	int	temp;

	temp = stacks->stack_a[stacks->size_a - 1];
	stacks->stack_a[stacks->size_a - 1] = stacks->stack_a[stacks->size_a - 2];
	stacks->stack_a[stacks->size_a - 2] = temp;
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("sa", stacks)] ++;
    ft_putstr_fd("sa\n", 1);
}

void	sb(stacks_s *stacks)
{
	int	temp;

	temp = stacks->stack_b[stacks->size_b - 1];
	stacks->stack_b[stacks->size_b - 1] = stacks->stack_b[stacks->size_b - 2];
	stacks->stack_b[stacks->size_b - 2] = temp;
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("sb", stacks)] ++;
	ft_putstr_fd("sb\n", 1);
}


void	ss(stacks_s *stacks)
{
		int	temp;

	temp = stacks->stack_a[stacks->size_a - 1];
	stacks->stack_a[stacks->size_a - 1] = stacks->stack_a[stacks->size_a - 2];
	stacks->stack_a[stacks->size_a - 2] = temp;

	temp = stacks->stack_b[stacks->size_b - 1];
	stacks->stack_b[stacks->size_b - 1] = stacks->stack_b[stacks->size_b - 2];
	stacks->stack_b[stacks->size_b - 2] = temp;
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("ss", stacks)] ++;

	ft_putstr_fd("ss\n", 1);
}

void	pb(stacks_s *stacks)
{
	add_top_b(stacks->stack_a[stacks->size_a - 1], stacks);
	rem_top_a(stacks);
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("pb", stacks)] ++;
    ft_putstr_fd("pb\n", 1);
}

void	pa(stacks_s *stacks)
{
	add_top_a(stacks->stack_b[stacks->size_b - 1], stacks);
	rem_top_b(stacks);
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("pa", stacks)] ++;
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
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("ra", stacks)] ++;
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
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("rb", stacks)] ++;
    ft_putstr_fd("rb\n", 1);
}

void	rr(stacks_s *stacks)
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


	temp = stacks->stack_b[stacks->size_b - 1];
	i = stacks->size_b - 1;
	while (i > 0)
	{
		stacks->stack_b[i] = stacks->stack_b[i - 1];
		i--;
	}
	stacks->stack_b[0] = temp;
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("rr", stacks)] ++;

	ft_putstr_fd("rr\n", 1);
}

void	rra(stacks_s *stacks)
{
	int	last;
	int	stack_index;

	stack_index = 0;
	last = stacks->stack_a[0];
	while (stack_index < stacks->size_a - 1)
	{
		stacks->stack_a[stack_index] = stacks->stack_a[stack_index + 1];
		stack_index++;
	}
	stacks->stack_a[stack_index] = last;
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("rra", stacks)] ++;
    ft_putstr_fd("rra\n", 1);
}

void	rrb(stacks_s *stacks)
{
	int	last;
	int	stack_index;

	stack_index = 0;
	last = stacks->stack_b[0];
	while (stack_index < stacks->size_b - 1)
	{
		stacks->stack_b[stack_index] = stacks->stack_b[stack_index + 1];
		stack_index++;
	}
	stacks->stack_b[stack_index] = last;
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("rrb", stacks)] ++;
    ft_putstr_fd("rrb\n", 1);
}

void	rrr(stacks_s *stacks)
{
	int	last;
	int	stack_index;

	stack_index = 0;
	last = stacks->stack_a[0];
	while (stack_index < stacks->size_a - 1)
	{
		stacks->stack_a[stack_index] = stacks->stack_a[stack_index + 1];
		stack_index++;
	}
	stacks->stack_a[stack_index] = last;

	stack_index = 0;
	last = stacks->stack_b[0];
	while (stack_index < stacks->size_b - 1)
	{
		stacks->stack_b[stack_index] = stacks->stack_b[stack_index + 1];
		stack_index++;
	}
	stacks->stack_b[stack_index] = last;
	stacks->total_ops ++;
	stacks->nb_ops[get_index_ops("rrr", stacks)] ++;
    ft_putstr_fd("rrr\n", 1);
}
