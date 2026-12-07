/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:32:34 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/07 16:48:54 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

radix_single_sort(stacks_s *stacks, int conv_digit)
{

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
        slide_to_a(stacks);
        i ++;
    }
}