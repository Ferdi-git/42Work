/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gogogaga.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:12:44 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/11 11:14:23 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_size(int *stack)
{
	int	i;

	i = 0;
	while (stack[i])
		i++;
	return (i);
}

static size_t	ft_strlen(const char *s)
{
	size_t	result;

	result = 0;
	while (s[result])
	{
		result++;
	}
	return (result);
}

void	ft_putstr_fd(char *s, int fd)
{
	write(fd, s, ft_strlen(s));
}

void	add_top_a(int value, stacks_s * stacks)
{
	int	size;

	size = stacks->size_a;
	stacks->stack_a[size - 1] = value;
}

void	add_top_b(int value, stacks_s * stacks)
{
	int	size;

	size = stacks->size_b;
	stacks->stack_b[size - 1] = value;
}

void	add_bot_a(int value, stacks_s * stacks)
{
	add_top_a(value, stacks);
	ra(stacks);
}

void	add_bot_b(int value, stacks_s * stacks)
{
	add_top_b(value, stacks);
	rb(stacks);
}

void	rem_top_a(stacks_s * stacks)
{
	int	size;

	size = stacks->size_a;
	stacks->stack_a[size - 1] = NULL;
	ra(stacks);
}

void	rem_top_b(stacks_s * stacks)
{
	int	size;

	size = stacks->size_b;
	stacks->stack_b[size - 1] = NULL;
	rb(stacks);
}

void	rem_bot_a(stacks_s * stacks)
{
	stacks->stack_a[0] = NULL;
	rra(stacks);
}

void	rem_bot_b(stacks_s * stacks)
{
	stacks->stack_b[0] = NULL;
	rrb(stacks);
}

void	slide_to_a(stacks_s * stacks)
{
	while (stacks->stack_b[0])
		pa(stacks);
}

void	slide_to_b(stacks_s * stacks)
{
	while (stacks->stack_a[0])
		pb(stacks);
}

void	push_swap(int *stack_a)
{
}

int	main(int argc, char *argv)
{
	stacks_s stacks;
	//PARSE ARGV
	//loop |
	//     V
	stacks.size_a = get_size(stacks.stack_a);
	stacks.size_b = get_size(stacks.stack_b);
	//DO ACTION
	return (0);
}
