/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:53:12 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/25 13:46:50 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	original_size;
	size_t	space;

	i = 0;
	original_size = 0;
	while (original_size < size && dst[original_size])
		original_size ++;
	if (size <= original_size)
		return (size + ft_strlen(src));
	space = size - original_size - 1;
	while (space > 0 && src[i])
	{
		dst[original_size + i] = src[i];
		i++;
		space--;
	}
	dst[original_size + i] = '\0';
	return (original_size + ft_strlen(src));
}
