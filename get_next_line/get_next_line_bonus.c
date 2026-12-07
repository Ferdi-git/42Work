/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_bonus.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 10:41:19 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/07 10:48:37 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static int	has_line(char *stored)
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

static char	*get_line(char *stored)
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

static char	*remove_line(char *stored)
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
	free(stored);
	return (str);
}

static char	*read_to_stored(int fd, char *stored)
{
	char	*buffer;
	int		read_result;

	read_result = 1;
	buffer = malloc(BUFFER_SIZE + 1);
	if (buffer == NULL)
	{
		free(stored);
		return (NULL);
	}
	while (!has_line(stored) && read_result > 0)
	{
		read_result = read(fd, buffer, BUFFER_SIZE);
		if (read_result == -1)
			return (free_all(&stored, buffer), NULL);
		buffer[read_result] = '\0';
		stored = ft_strjoin(stored, buffer);
		if (stored == NULL)
			return (free(buffer), NULL);
	}
	free(buffer);
	return (stored);
}

char	*get_next_line(int fd)
{
	static char	*stored[MAX_FD];
	char		*result;

	if (fd >= MAX_FD || fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stored[fd] = read_to_stored(fd, stored[fd]);
	result = get_line(stored[fd]);
	if (result == NULL)
		return (free_all(&stored[fd], NULL), NULL);
	stored[fd] = remove_line(&stored[fd]);
	if (stored[fd] == NULL)
		return (free(result), NULL);
	return (result);
}
