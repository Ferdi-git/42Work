/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 11:53:12 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/18 10:27:24 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;

	if (dst == NULL || src == NULL)
		return (0);
	i = 0;
	if (size == 0)
		return (ft_strlen(src));
	if (size == 1)
	{
		dst[0] = '\0';
		return (ft_strlen(src));
	}
	while (i < size && src[i])
	{
		dst[i] = src[i];
		i++;
	}
	if (i >= size)
		dst[i - 1] = '\0';
	else
		dst[i] = '\0';
	return (ft_strlen(src));
}
