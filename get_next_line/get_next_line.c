/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 10:41:19 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/03 14:01:00 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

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
		return (NULL);
	read_result = BUFFER_SIZE;
	while (!has_line(stored) && read_result > 0)
	{
		read_result = read(fd, buffer, BUFFER_SIZE);
		if (read_result == -1)
		{
			free(stored);
			free(buffer);
			stored = NULL;
			return (NULL);
		}
		buffer[read_result] = '\0';
		stored = ft_strjoin(stored, buffer);
		if (stored == NULL)
		{
			free(buffer);
			return (NULL);
		}
	}
	result = get_line(stored);
	if (result == NULL)
	{
		free(stored);
		free(buffer);
		stored = NULL;
		return (result);
	}
	stored = remove_line(stored);
	free(buffer);
	return (result);
}
