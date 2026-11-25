/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 10:53:34 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/18 10:26:43 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	int					size;
	unsigned char		*str;
	const unsigned char	*str_source;

	str = dest;
	str_source = src;
	size = n;
	while (size > 0)
	{
		*str = *str_source;
		str++;
		str_source++;
		size--;
	}
	return (dest);
}
