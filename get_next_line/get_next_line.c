/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:41:19 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/02 15:01:27 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#define BUFFER_SIZE 5

size_t	ft_strlen(const char *s)
{
	size_t	result;

	result = 0;
	while (s[result])
		result++;
		
	return (result);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*new_string;
	int		i;

	new_string = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	
	if (new_string == NULL)
		return (NULL);

	i = 0;
	while (s1[i])
	{
		new_string[i] = s1[i];
		i++;
	}

	i = 0;
	while (s2[i])
	{
		new_string[ft_strlen(s1) + i] = s2[i];
		i++;
	}

	new_string[ft_strlen(s1) + i] = '\0';
	return (new_string);
}

static char	*keep_rest(char *line)
{
	// TODO: find what's after the first '\n'
	// TODO: rest = ft_strjoin(NULL, that part)
	// TODO: free(stash); if rest is empty -> free it, return NULL
	// TODO: return rest
	line = ft_strjoin(NULL, line + i);
}

char	*get_next_line(int fd)
{
	static char	*line;
	char		*buffer;
	char		*result;
	int			i;
	int			k;

	i = 0;
	buffer = malloc(BUFFER_SIZE + 1);
	k = read(fd, buffer, BUFFER_SIZE);
	buffer[k] = '\0';
	line = ft_strjoin(line, buffer);

	i = 0;
	while (line[i] && line[i] != '\n')
		i++;

	if (line[i] == '\n')
		i++;

	result = malloc(i + 1);
	k = -1;

	while (++k < i)
		result[k] = line[k]; 

	result[i] = '\0';
	tmp = line;
	line = ft_strjoin(NULL, line + i);
	free(tmp);
	return (result);
}

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("test.txt", O_RDONLY);
	if (fd < 0)
		return (printf("open failed\n"), 1);

	while ((line = get_next_line(fd)))
	{
		printf("[%s]", line);
		free(line);
	}
	
	close(fd);
	return (0);
}
