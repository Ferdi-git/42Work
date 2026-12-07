/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_utils_bonus.c                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 11:20:14 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/07 10:34:09 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(const char *s)
{
	size_t	result;

	if (s == NULL)
		return (0);
	result = 0;
	while (s[result])
		result++;
	return (result);
}

char	*ft_strjoin(char *s1, char const *s2)
{
	char	*new_string;
	int		lens1;
	int		i;

	new_string = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (new_string == NULL)
		return (free(s1), NULL);
	i = 0;
	while (s1 && s1[i])
	{
		new_string[i] = s1[i];
		i++;
	}
	lens1 = i;
	i = 0;
	while (s2 && s2[i])
	{
		new_string[lens1 + i] = s2[i];
		i++;
	}
	new_string[lens1 + i] = '\0';
	free(s1);
	return (new_string);
}

char	*free_all(char **stored[], char *buffer, int fd)
{
	free(*stored[fd]);
	*stored[fd] = NULL;
	free(buffer);
	return (NULL);
}
