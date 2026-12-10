/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: fmourett <fmourett@student.42.fr>         #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/19 11:07:14 by fmourett         #+#    #+#              */
/*   Updated: 2026/12/10 10:11:38 by fmourett        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#define BASE10 "0123456789"
#define BASEHEX "0123456789abcdef"

int	writenbr_base(unsigned long nbr, char *base)
{
	int				count;
	unsigned int	size;
	int				r;

	size = ft_strlen(base);
	count = 0;
	if (nbr >= size)
	{
		r = writenbr_base(nbr / size, base);
		if (r == -1)
			return (-1);
		count += r;
	}
	r = write(1, &base[nbr % size], 1);
	if (r == -1)
		return (-1);
	count++;
	return (count);
}

static int	writenbr_signed(long nbr, char *base)
{
	int	count;
	int	r;

	count = 0;
	if (nbr < 0)
	{
		nbr *= -1;
		r = write(1, "-", 1);
		if (r == -1)
			return (-1);
		count++;
	}
	r = writenbr_base(nbr, base);
	if (r == -1)
		return (-1);
	count += r;
	return (count);
}

static int	write_s(char *str)
{
	int	r;

	if (str == NULL)
		str = "(null)";
	r = ft_putstr_fd(str, 1);
	if (r == -1)
		return (-1);
	return (ft_strlen(str));
}

static int	ft_handleargs(char c, va_list *args)
{
	char	ch;
	int		r;

	r = -1;
	if (c == 's')
		r = (write_s(va_arg(*args, char *)));
	else if (c == 'd' || c == 'i')
		r = (writenbr_signed(va_arg(*args, int), BASE10));
	else if (c == 'u')
		r = (writenbr_base(va_arg(*args, unsigned int), BASE10));
	else if (c == 'c')
	{
		ch = va_arg(*args, int);
		r = (write(1, &ch, 1));
	}
	else if (c == '%')
		r = (write(1, "%", 1));
	else if (c == 'x')
		r = (writenbr_base(va_arg(*args, unsigned int), BASEHEX));
	else if (c == 'X')
		r = (writenbr_base(va_arg(*args, unsigned int), "0123456789ABCDEF"));
	else if (c == 'p')
		r = (pointer_to_hex(va_arg(*args, void *)));
	return (r);
}

int	ft_printf(const char *types, ...)
{
	va_list	args;
	int		count;
	int		i;
	int		r;

	if (types == NULL)
		return (-1);
	count = 0;
	i = -1;
	va_start(args, types);
	while (types[++i])
	{
		if (types[i] == '%')
			r = ft_handleargs(types[++i], &args);
		else
			r = write(1, &types[i], 1);
		if (r == -1)
		{
			va_end(args);
			return (-1);
		}
		count += r;
	}
	va_end(args);
	return (count);
}
