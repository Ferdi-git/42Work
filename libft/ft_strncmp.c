/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 11:21:51 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/18 10:27:31 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

int	ft_strncmp(const char *s1, const char *s2, size_t length)
{
	size_t				i;
	const unsigned char	*first;
	const unsigned char	*second;

	first = (const unsigned char *) s1;
	second = (const unsigned char *) s2;
	i = 0;
	while (i < length && first[i] != '\0' && first[i] == second[i])
		i++;
	if (i == length)
		return (0);
	return (first[i] - second[i]);
}
