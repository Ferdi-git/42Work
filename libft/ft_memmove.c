/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 09:17:28 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/18 10:26:45 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

void	*ft_memmove(void *dest, const void *src, size_t size)
{
	unsigned char	*str_d;
	unsigned char	*str_s;

	str_d = (unsigned char *) dest;
	str_s = (unsigned char *) src;
	if (dest < src)
	{
		while (size > 0)
		{
			*str_d++ = *str_s++;
			size--;
		}
	}
	else
	{
		while (size > 0)
		{
			str_d[size - 1] = str_s[size - 1];
			size--;
		}
	}
	return (dest);
}
