/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   gogogaga.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ltalpain <ltalpain@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:12:44 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/15 11:22:05 by ltalpain         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// int	get_size(int *stack)
// {
// 	int	i;

// 	i = 0;
// 	while (stack[i])
// 		i++;
// 	return (i);
// }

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


void add_top_a(int value, stacks_s *stacks)
{
	stacks->stack_a[stacks->size_a] = value;
	stacks->size_a++;
}

void add_top_b(int value, stacks_s *stacks)
{
	stacks->stack_b[stacks->size_b] = value;
	stacks->size_b++;
}
void add_bot_a(int value, stacks_s *stacks)
{
	add_top_a(value, stacks);
	ra(stacks);
}

void add_bot_b(int value, stacks_s *stacks)
{
	add_top_b(value, stacks);
	rb(stacks);
}

void rem_top_a(stacks_s *stacks)
{
	stacks->stack_a[stacks->size_a - 1] = 0;
	stacks->size_a--;
}

void rem_top_b(stacks_s *stacks)
{
	stacks->stack_b[stacks->size_b - 1] = 0;
	stacks->size_b--;
}

void rem_bot_a(stacks_s *stacks)
{
	stacks->stack_a[0] = 0;
	rra(stacks);
}

void rem_bot_b(stacks_s *stacks)
{
	stacks->stack_b[0] = 0;
	rrb(stacks);
}

void slide_to_a(stacks_s *stacks)
{
	while(stacks->size_b != 0)
		pa(stacks);
}

void slide_to_b(stacks_s *stacks)
{
	while(stacks->size_a != 0)
		pb(stacks);
}

void	push_swap(int *stack_a)
{
	
}

// int	main(int argc, char *argv)
// {
// 	stacks_s stacks;

// 	//PARSE ARGV
	
// 	//loop |
// 	//     V
// 	stacks.size_a = get_size(stacks.stack_a);
// 	stacks.size_b = get_size(stacks.stack_b);
// 	//DO ACTION 
// 	return (0);
// }
