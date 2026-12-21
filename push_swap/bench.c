/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   bench.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/15 16:56:43 by username         #+#    #+#              */
/*   Updated: 2026/12/21 11:31:33 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_putnbr_fd(long n, int fd)
{
	char	c;

	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n >= 10)
		ft_putnbr_fd(n / 10, fd);
	c = n % 10 + '0';
	write(fd, &c, 1);
}

static void	print_disorder(int disorder)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(disorder / 100, 2);
	ft_putstr_fd(".", 2);
	if (disorder % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(disorder % 100, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_strategy(int complexity, int adaptative)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (adaptative == 1)
		ft_putstr_fd("Adaptive / ", 2);
	if (complexity == 0)
		ft_putstr_fd("None (already sorted) / O(1)\n", 2);
	else if (complexity == 1)
		ft_putstr_fd("Simple / O(n^2)\n", 2);
	else if (complexity == 2)
		ft_putstr_fd("Medium / O(n*sqrt(n))\n", 2);
	else
		ft_putstr_fd("Complex / O(n log n)\n", 2);
}

void	benchmark_print(t_stacks *stacks)
{
	static char	*names[TOTAL_OPS] =
	{
		"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"
	};
	int	i;

	print_disorder(stacks->disorder);
	print_strategy(stacks->complexity, stacks->adaptative);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(stacks->ops[TOTAL_OPS], 2);
	ft_putstr_fd("\n[bench]", 2);
	i = 0;
	while (i < TOTAL_OPS)
	{
		if (i == RA)
			ft_putstr_fd("\n[bench]", 2);
		ft_putstr_fd(" ", 2);
		ft_putstr_fd(names[i], 2);
		ft_putstr_fd(": ", 2);
		ft_putnbr_fd(stacks->ops[i], 2);
		i++;
	}
	ft_putstr_fd("\n", 2);
}

char	*op_name(int i)
{
	static char	*names[TOTAL_OPS] =
	{
		"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"
	};
	return (names[i]);
}
