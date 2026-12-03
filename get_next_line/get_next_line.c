/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 10:41:19 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/03 11:58:51 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	*stored;
	char		buffer[BUFFER_SIZE + 1];
	char		*result;
	char		*tmp;
	int			read_result;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	read_result = BUFFER_SIZE;
	while (!has_line(stored) && read_result > 0)
	{
		read_result = read(fd, buffer, BUFFER_SIZE);
		if (read_result == -1)
		{
			free(stored);
			stored = NULL;
			return (NULL);
		}
		buffer[read_result] = '\0';
		tmp = stored;
		stored = ft_strjoin(stored, buffer);
		free(tmp);
		if (stored == NULL)
			return (NULL);
	}
	result = get_line(stored);
	if (result == NULL)
	{
		free(stored);
		stored = NULL;
		return (result);
	}
	tmp = stored;
	stored = remove_line(stored);
	free(tmp);
	return (result);
}
