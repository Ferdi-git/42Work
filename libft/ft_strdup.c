/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 10:49:51 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/18 10:27:15 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	*ft_strdup(const char *s)
{
	int		size;
	int		i;
	char	*new_string;

	size = 0;
	while (s[size] != '\0')
		size++;
	new_string = (char *)malloc(sizeof(char) * (size + 1));
	if (new_string == NULL)
		return (NULL);
	i = 0;
	while (i < size)
	{
		new_string[i] = s[i];
		i++;
	}
	new_string[i] = '\0';
	return (new_string);
}
