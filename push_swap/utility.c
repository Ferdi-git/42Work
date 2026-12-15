/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utility.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:12:44 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/15 15:59:56 by fmourett         ###   ########.fr       */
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

int	ft_memcmp(const void *pointer1, const void *pointer2, size_t size)
{
	size_t			i;
	unsigned char	*p1;
	unsigned char	*p2;

	p1 = (unsigned char *) pointer1;
	p2 = (unsigned char *) pointer2;
	i = 0;
	while (i < size)
	{
		if (p1[i] != p2[i])
			return (p1[i] - p2[i]);
		i++;
	}
	return (0);
}

void benchmark_print(stacks_s *stacks)
{
	int	i;

	i = 0;
	ft_printf("[bench] disorder:  %i\n", stacks->disorder);
	ft_printf("[bench] strategy:  %i\n", stacks->disorder);
	ft_printf("[bench] total_ops:  %i\n", stacks->total_ops);
	ft_printf("[bench]");
	
	while(i < 5)
	{
		ft_printf(" %s:  %i", stacks->nom_ops[i], stacks->nb_ops[i]);
		i ++;
	}

	ft_printf("\n[bench]");
	while(i < 11)
	{
		ft_printf(" %s:  %i", stacks->nom_ops[i], stacks->nb_ops[i]);
		i ++;
	}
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
