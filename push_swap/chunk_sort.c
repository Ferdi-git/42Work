/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 09:53:02 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/18 12:54:22 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


int	find_index_b(stacks_s *stack, int value)
{
	int	i;

	i = 0;
	while (stack->stack_b[i]  != value)
		i++;
	return (i);
}

int get_nb_chunk(stacks_s * stack)
{
    int r;
    
    r = 1;
    while((r + 1) * (r + 1) <= stack->size_a)
        r++;
    return r;
}

void chunk_sort(stacks_s *stack)
{
    int nb_chuncks;
    int i;
    int pushed;
    int  max;
    int chunk_size;
    int n;

    nb_chuncks = get_nb_chunk(stack);
    pushed = 0;
    chunk_size = stack->size_a / nb_chuncks;

    n = stack->size_a;
    
    i = 0;
    while(i < nb_chuncks)
    {
        if (i == nb_chuncks - 1)
            max = n;
        else
            max = (i + 1) * chunk_size;
        while(pushed < max)
        {
            
            if(stack->stack_a[stack->size_a -1] < max)
            {
                //move to top 
                pb(stack);
                pushed ++;
            }
            else 
                ra(stack);
        }
        i++;
    }

    while (stack->size_b > 0)
	{
		max = stack->size_b - 1;
		if (stack->stack_b[stack->size_b -1] == max)
			pa(stack);
		else if (find_index_b(stack, max) >= stack->size_b / 2)
			rb(stack);
		else
			rrb(stack);
	}
}
