/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:32:34 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/07 17:49:14 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int get_digit(int   nb, int conv_digit)
{
    nb = nb % conv_digit;
    conv_digit = conv_digit/10;
    if(conv_digit != 0)
        nb = nb / conv_digit;
    return nb;
}

void radix_single_sort(stacks_s *stacks, int conv_digit)
{
    int **st_a;
    int is_sorted;

    st_a = stacks->stack_a;
    is_sorted = 0;
    while(!is_sorted)
    {
        is_sorted = 1;
        while(st_a[0])
        {
            if(get_digit(st_a[get_size(st_a)-1] ,conv_digit )> get_digit(st_a[get_size(st_a)-2] ,conv_digit ))
            {
                sa(stacks);
                is_sorted = 0;
            }
            pb(stacks);
        }
        slide_to_a(stacks);
    }
}

void    radix_sort(stacks_s *stacks)
{
    int nb_digit;
    int current_conv_digit;
    int i;

    i = 0;
    current_conv_digit = 10;
    nb_digit = getnbdigit(stacks);

    while(i < nb_digit)
    {
        radix_single_sort(stacks, current_conv_digit);
        current_conv_digit *= 10;
        i ++;
    }
}