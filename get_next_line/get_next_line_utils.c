/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_utils.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/03 11:20:14 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/03 14:01:00 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	has_line(char *stored)
{
	int	i;

	if (stored == NULL)
		return (0);
	i = 0;
	while (stored[i] != '\0' && stored[i] != '\n')
		i++;
	if (stored[i] == '\n')
		return (1);
	return (0);
}

static size_t	ft_strlen(const char *s)
{
	size_t	result;

	if (s == NULL)
		return (0);
	result = 0;
	while (s[result])
		result++;
	return (result);
}

char	*get_line(char *stored)
{
	char	*str;
	int		i;

	if (stored == NULL || stored[0] == '\0')
		return (NULL);
	i = 0;
	while (stored[i] && stored[i] != '\n')
		i++;
	if (stored[i] == '\n')
		i++;
	str = malloc((i + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	i = 0;
	while (stored[i] && stored[i] != '\n')
	{
		str[i] = stored[i];
		i++;
	}
	str[i] = stored[i];
	if (stored[i] == '\n')
		str[i + 1] = '\0';
	return (str);
}

char	*remove_line(char *stored)
{
	char	*str;
	int		i;
	int		k;

	i = 0;
	while (stored[i] && stored[i] != '\n')
		i++;
	if (stored[i] == '\n')
		i++;
	str = malloc((ft_strlen(stored) - i + 1) * sizeof(char));
	if (str == NULL)
	{
		free(stored);
		return (NULL);
	}
	k = 0;
	while (stored[i + k])
	{
		str[k] = stored[i + k];
		k++;
	}
	str[k] = '\0';
	return (str);
}

char	*ft_strjoin(char *s1, char const *s2)
{
	char	*new_string;
	int		lens1;
	int		i;

	new_string = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (new_string == NULL)
	{
		free(s1);
		return (NULL);
	}
	i = 0;
	while (s1 && s1[i])
	{
		new_string[i] = s1[i];
		i++;
	}
	lens1 = ft_strlen(s1);
	i = 0;
	while (s2 && s2[i])
	{
		new_string[lens1 + i] = s2[i];
		i++;
	}
	new_string[lens1 + i] = '\0';
	return (new_string);
}
