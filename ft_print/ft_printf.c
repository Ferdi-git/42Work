/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 11:07:14 by fmourett          #+#    #+#             */
/*   Updated: 2026/12/02 11:31:31 by fmourett         ###   ########.fr       */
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

	size = ft_strlen(base);
	count = 0;
	if (nbr >= size)
		count += writenbr_base(nbr / size, base);
	write(1, &base[nbr % size], 1);
	count++;
	return (count);
}

static int	writenbr_signed(long nbr, char *base)
{
	int	count;

	count = 0;
	if (nbr < 0)
	{
		nbr *= -1;
		write(1, "-", 1);
		count++;
	}
	count += writenbr_base(nbr, base);
	return (count);
}

static int	write_s(char *str)
{
	if (str == NULL)
		str = "(null)";
	ft_putstr_fd(str, 1);
	return (ft_strlen(str));
}

static int	ft_handleargs(char c, va_list *args)
{
	char	ch;

	if (c == 's')
		return (write_s(va_arg(*args, char *)));
	if (c == 'd' || c == 'i')
		return (writenbr_signed(va_arg(*args, int), BASE10));
	if (c == 'u')
		return (writenbr_base(va_arg(*args, unsigned int), BASE10));
	if (c == 'c')
	{
		ch = va_arg(*args, int);
		return (write(1, &ch, 1));
	}
	if (c == '%')
		return (write(1, "%", 1));
	if (c == 'x')
		return (writenbr_base(va_arg(*args, unsigned int), BASEHEX));
	if (c == 'X')
		return (writenbr_base(va_arg(*args, unsigned int), "0123456789ABCDEF"));
	if (c == 'p')
		return (pointer_to_hex(va_arg(*args, void *)));
	return (0);
}

int	ft_printf(const char *types, ...)
{
	va_list	args;
	int		count;
	int		i;

	if (types == NULL)
		return (-1);
	count = 0;
	i = 0;
	va_start(args, types);
	while (types[i])
	{
		if (types[i] == '%')
		{
			if (types[++i] == '\0')
				return (va_end(args), -1);
			count += ft_handleargs(types[i], &args);
		}
		else
			count += write(1, &types[i], 1);
		i++;
	}
	va_end(args);
	return (count);
}
