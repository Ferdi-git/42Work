/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_bonus.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 10:41:19 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/07 10:40:58 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static int	has_line(char *stored[], int fd)
{
	int	i;

	if (stored[fd] == NULL)
		return (0);
	i = 0;
	while (stored[fd][i] != '\0' && stored[fd][i] != '\n')
		i++;
	if (stored[fd][i] == '\n')
		return (1);
	return (0);
}

static char	*get_line(char *stored[], int fd)
{
	char	*str;
	int		i;

	if (stored[fd] == NULL || stored[fd][0] == '\0')
		return (NULL);
	i = 0;
	while (stored[fd][i] && stored[fd][i] != '\n')
		i++;
	if (stored[fd][i] == '\n')
		i++;
	str = malloc((i + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	i = 0;
	while (stored[fd][i] && stored[fd][i] != '\n')
	{
		str[i] = stored[fd][i];
		i++;
	}
	str[i] = stored[fd][i];
	if (stored[fd][i] == '\n')
		str[i + 1] = '\0';
	return (str);
}

static char	*remove_line(char *stored[], int fd)
{
	char	*str;
	int		i;
	int		k;

	i = 0;
	while (stored[fd][i] && stored[fd][i] != '\n')
		i++;
	if (stored[fd][i] == '\n')
		i++;
	str = malloc((ft_strlen(stored[fd]) - i + 1) * sizeof(char));
	if (str == NULL)
	{
		free(stored[fd]);
		return (NULL);
	}
	k = 0;
	while (stored[fd][i + k])
	{
		str[k] = stored[fd][i + k];
		k++;
	}
	str[k] = '\0';
	free(stored[fd]);
	return (str);
}

static char	*read_to_stored(int fd, char *stored[])
{
	char	*buffer;
	int		read_result;

	read_result = 1;
	buffer = malloc(BUFFER_SIZE + 1);
	if (buffer == NULL)
	{
		free(stored[fd]);
		return (NULL);
	}
	while (!has_line(stored[fd]) && read_result > 0)
	{
		read_result = read(fd, buffer, BUFFER_SIZE);
		if (read_result == -1)
			return (free_all(&stored[fd], buffer), NULL);
		buffer[read_result] = '\0';
		stored[fd] = ft_strjoin(stored[fd], buffer);
		if (stored[fd] == NULL)
			return (free(buffer), NULL);
	}
	free(buffer);
	return (stored[fd]);
}

char	*get_next_line(int fd)
{
	static char	*stored[MAX_FD];
	char		*result;

	if (fd >= MAX_FD || fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stored[fd] = read_to_stored(fd, stored[fd]);
	result = get_line(stored[fd], fd);
	if (result == NULL)
		return (free_all(&stored[fd], NULL, fd), NULL);
	stored[fd] = remove_line(stored[fd], fd);
	if (stored[fd] == NULL)
		return (free(result), NULL);
	return (result);
}
