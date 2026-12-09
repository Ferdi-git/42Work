/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:32:34 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/09 12:26:15 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include "push_swap.h"


// int getnbdigit(stacks_s *stacks)
// {
//  return 0;
// }

// int get_digit(int   nb, int conv_digit)
// {
//     nb = nb % conv_digit;
//     conv_digit = conv_digit/10;
//     if(conv_digit != 0)
//         nb = nb / conv_digit;
//     return nb;
// }

// void radix_single_sort(stacks_s *stacks, int conv_digit)
// {
//     int *st_a;
//     int i;

//     st_a = stacks->stack_a;
//     i = 0;
//     while(i < stacks->size_a)
//     {
//         while(st_a[0])
//         {
//             if(get_digit(st_a[get_size(st_a)-1] ,conv_digit) == 1)
//             {
//                 pb(stacks);
//             }
//             else
//             {
//                 ra(stacks);

//             }
//             pb(stacks);
//         }
//     }
// }

// void    radix_sort(stacks_s *stacks)
// {
//     int nb_digit;
//     int current_conv_digit;
//     int i;

//     i = 0;
//     nb_digit = getnbdigit(stacks);

//     while(i < nb_digit)
//     {
//         radix_single_sort(stacks, i);
//         i++;
//     }

// }

#include <stdio.h>

int main()
{
    int nb = 999999999;
    int divisor = 1;

    while (divisor < nb)
    {
        printf("divisor %d -> %d\n", divisor, (nb / divisor) % 2);
        divisor = divisor * 2;
    }
}