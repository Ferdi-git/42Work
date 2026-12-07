/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   gogogaga.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/07 11:12:44 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/07 12:11:35 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

void	push_swap(int *stack_a)
{
}

int	get_size(int *stack)
{
	int	i;

	i = 0;
	while (stack[i])
		i++;
	return (i);
}

void	swap(int *stack)
{
	int	temp;
	int	stack_size;

	stack_size = get_size(stack);
	temp = stack[stack_size - 1];
	stack[stack_size - 1] = stack[stack_size - 2];
	stack[stack_size - 2] = stack[stack_size - 1];
}

void	swapswap(int *stack_a, int *stack_b)
{
	swap(stack_a);
	swap(stack_b);
}

void	push(int *stack_a, int *stack_b)
{
	int	stack_a_size;

	stack_a_size = get_size(stack_a);
	add_top(stack_b, stack_a[stack_a_size - 1]);
	rem_top(stack_a);
}

void	rotate(void)
{
}

int	main(int argc, char *argv)
{
}
