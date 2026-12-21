/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   utility.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/07 11:12:44 by username         #+#    #+#              */
/*   Updated: 2026/12/21 11:32:45 by username        ###   ########.fr        */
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

size_t	ft_strlen(const char *s)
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

int	ft_atoi(const char *arg)
{
	int				i;
	unsigned int	nb;
	int				negative;

	i = 0;
	negative = 0;
	nb = 0;
	while (arg[i] == ' ' || (arg[i] >= '\t' && arg[i] <= '\r'))
		i++;
	if (arg[i] == '-' || arg[i] == '+')
	{
		if (arg[i] == '-')
			negative = 1;
		i++;
	}
	while (arg[i] >= '0' && arg[i] <= '9')
	{
		nb = (nb * 10) + arg[i] - '0';
		i++;
	}
	if (negative == 1)
		nb = nb * (-1);
	return (nb);
}

int	ft_putstr_fd(char *s, int fd)
{
	return (write(fd, s, ft_strlen(s)));
}

void	add_top_a(int value, t_stacks *stacks)
{
	stacks->stack_a[stacks->size_a] = value;
	stacks->size_a++;
}

void	add_top_b(int value, t_stacks *stacks)
{
	stacks->stack_b[stacks->size_b] = value;
	stacks->size_b++;
}

void	add_bot_a(int value, t_stacks *stacks)
{
	add_top_a(value, stacks);
	ra(stacks);
}

void	add_bot_b(int value, t_stacks *stacks)
{
	add_top_b(value, stacks);
	rb(stacks);
}

void	rem_top_a(t_stacks *stacks)
{
	stacks->stack_a[stacks->size_a - 1] = 0;
	stacks->size_a--;
}

void	rem_top_b(t_stacks *stacks)
{
	stacks->stack_b[stacks->size_b - 1] = 0;
	stacks->size_b--;
}

void	rem_bot_a(t_stacks *stacks)
{
	stacks->stack_a[0] = 0;
	rra(stacks);
}

void	rem_bot_b(t_stacks *stacks)
{
	stacks->stack_b[0] = 0;
	rrb(stacks);
}

void	slide_to_a(t_stacks *stacks)
{
	while (stacks->size_b != 0)
		pa(stacks);
}

void	slide_to_b(t_stacks *stacks)
{
	while (stacks->size_a != 0)
		pb(stacks);
}
