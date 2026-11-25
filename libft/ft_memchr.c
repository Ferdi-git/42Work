/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:37:22 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/18 10:26:39 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

void	*ft_memchr(const void *s, int searchedChar, size_t n)
{
	size_t				i;
	const unsigned char	*c;

	c = (const unsigned char *)s;
	i = 0;
	while (i < n)
	{
		if (c[i] == (unsigned char)searchedChar)
			return ((void *)&c[i]);
		i++;
	}
	return (NULL);
}
