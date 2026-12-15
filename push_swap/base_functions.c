/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   base_functions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:24:39 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/15 17:04:05 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void print_action(stacks_s *stacks,  int i)
{
	stacks->ops[TOTAL_OPS] ++;
	stacks->ops[i] ++;
	ft_putnbr_fd(i, 1);
    ft_putstr_fd("\n", 1);
}

void	sa(stacks_s *stacks)
{
	int	temp;

	temp = stacks->stack_a[stacks->size_a - 1];
	stacks->stack_a[stacks->size_a - 1] = stacks->stack_a[stacks->size_a - 2];
	stacks->stack_a[stacks->size_a - 2] = temp;
    print_action(stacks, "sa");
}

void	sb(stacks_s *stacks)
{
	int	temp;

	temp = stacks->stack_b[stacks->size_b - 1];
	stacks->stack_b[stacks->size_b - 1] = stacks->stack_b[stacks->size_b - 2];
	stacks->stack_b[stacks->size_b - 2] = temp;
    print_action(stacks, "sb");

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
    print_action(stacks, "ss");

}

void	pb(stacks_s *stacks)
{
	add_top_b(stacks->stack_a[stacks->size_a - 1], stacks);
	rem_top_a(stacks);
    print_action(stacks, "pb");

}

void	pa(stacks_s *stacks)
{
	add_top_a(stacks->stack_b[stacks->size_b - 1], stacks);
	rem_top_b(stacks);
    print_action(stacks, "pa");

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
    print_action(stacks, "ra");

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
    print_action(stacks, "rb");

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
    print_action(stacks, "rr");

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
    print_action(stacks, "rra");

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
    print_action(stacks, "rrb");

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
    print_action(stacks, "rrr");
}
