/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:27:46 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/07 13:36:58 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>

int	get_size(int *stack);

typedef struct info_stacks
{
    int *stack_a[4096];
    int *stack_b[4096];
    int size_a;
    int size_b;
} stacks_s

#endif
