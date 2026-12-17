/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   base_functions.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:24:39 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/15 17:07:38 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void print_action(stacks_s *stacks,  int i)
{
	stacks->ops[TOTAL_OPS] ++;
	stacks->ops[i] ++;
	ft_putstr_fd(op_name(i), 1);
    ft_putstr_fd("\n", 1);
}

void	sa(stacks_s *stacks)
{
	int	temp;

	temp = stacks->stack_a[stacks->size_a - 1];
	stacks->stack_a[stacks->size_a - 1] = stacks->stack_a[stacks->size_a - 2];
	stacks->stack_a[stacks->size_a - 2] = temp;
    print_action(stacks, SA);
}

void	sb(stacks_s *stacks)
{
	int	temp;

	temp = stacks->stack_b[stacks->size_b - 1];
	stacks->stack_b[stacks->size_b - 1] = stacks->stack_b[stacks->size_b - 2];
	stacks->stack_b[stacks->size_b - 2] = temp;
    print_action(stacks, SB);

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
    print_action(stacks, SS);

}

void	pb(stacks_s *stacks)
{
	add_top_b(stacks->stack_a[stacks->size_a - 1], stacks);
	rem_top_a(stacks);
    print_action(stacks, PB);

}

void	pa(stacks_s *stacks)
{
	add_top_a(stacks->stack_b[stacks->size_b - 1], stacks);
	rem_top_b(stacks);
    print_action(stacks, PA);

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
    print_action(stacks, RA);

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
    print_action(stacks, RB);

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
    print_action(stacks, RR);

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
    print_action(stacks, RRA);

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
    print_action(stacks, RRB);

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
    print_action(stacks, RRR);
}
