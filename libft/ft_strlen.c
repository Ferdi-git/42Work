/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 09:13:54 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/18 10:27:27 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

size_t	ft_strlen(const char *s)
{
	size_t	result;

	if (s == NULL)
		return (0);
	result = 0;
	while (s[result])
	{
		result++;
	}
	return (result);
}
