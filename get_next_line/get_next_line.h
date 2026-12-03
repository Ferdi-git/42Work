/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line.h                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 10:41:19 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/03 11:57:35 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# define BUFFER_SIZE 5
# include <string.h>
# include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2);
char	*remove_line(char *stored);
char	*get_line(char *stored);
int		has_line(char *stored);
char	*get_next_line(int fd);

#endif
