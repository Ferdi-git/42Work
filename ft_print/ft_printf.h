/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:15:27 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/01 15:35:46 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <stdarg.h>
# include <unistd.h>

void	ft_putstr_fd(char *s, int fd);
size_t	ft_strlen(const char *s);
int		ft_printf(const char *format, ...);
int		pointer_to_hex(void *pointer);
int		writenbr_base(unsigned long nbr, char *base);

#endif
