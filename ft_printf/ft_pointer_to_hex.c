/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer_to_hex.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 15:30:07 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/01 15:32:07 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	pointer_to_hex(void *pointer)
{
	unsigned long	ptr;

	ptr = (unsigned long) pointer;
	if (pointer == NULL)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	write(1, "0x", 2);
	return (writenbr_base(ptr, "0123456789abcdef") + 2);
}
