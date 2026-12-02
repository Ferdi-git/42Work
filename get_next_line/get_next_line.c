/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:41:19 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/02 11:17:06 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>

#define BUFFER_SIZE 10

char	*get_next_line(int fd)
{
	static char	*line;
	char		*buffer[BUFFER_SIZE + 1];
	int			i;
	char		c;
	int			return_read;

	i = ft_strlen(line) + 1;
	c = line[i];
	while (1)
	{
		return_read = read(fd, &c, 1);
		if (c == '\n' || return_read == -1)
			break ;
		line[i] = c;
		i++;
	}
	line[i] = '\0';
	ft_put_str(line);
}
