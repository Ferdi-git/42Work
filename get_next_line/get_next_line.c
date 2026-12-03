/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 10:41:19 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/03 14:31:53 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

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

static char	*free_all(char **stored, char *buffer)
{
	free(*stored);
	*stored = NULL;
	free(buffer);
	return (NULL);
}

char	*get_next_line(int fd)
{
	static char	*stored;
	char		*buffer;
	char		*result;
	int			read_result;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer = malloc(BUFFER_SIZE + 1);
	if (buffer == NULL)
		return (free(stored), stored = NULL, NULL);
	read_result = BUFFER_SIZE;
	while (!has_line(stored) && read_result > 0)
	{
		read_result = read(fd, buffer, BUFFER_SIZE);
		if (read_result == -1)
			return (free_all(&stored, buffer));
		buffer[read_result] = '\0';
		stored = ft_strjoin(stored, buffer);
		if (stored == NULL)
			return (free(buffer), NULL);
	}
	result = get_line(stored);
	if (result == NULL)
		return (free_all(&stored, buffer));
	stored = remove_line(stored);
	if (stored == NULL)
		return (free(result), free(buffer), NULL);
	free(buffer);
	return (result);
}
