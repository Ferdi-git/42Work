/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 11:07:14 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/19 11:07:14 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdarg.h>

int ft_printf(const char *types, ...)
{
    va_list args;
    int count;   
    int i;
    int nbrElements;

    count = 0;
    i = 0;
    nbrElements = countElements(types);
    va_start(args, nbrElements);
    while(types[i])
    {
        if(types[i]) != '%')
            count += write(1, types[i], 1);
        else
        {
            i++;
            count += ft_handleargs(types[i], &va_list);
        }
        i++;
    }
    va_end(args); // Cleanup

    return count;
}

int ft_handleargs(char c, va_list *args)
{
    if(c == 's')
    {
        // • %s Prints a string (as defined by the common C convention).
        char * str;
        str =  va_arg(args, char *);
        ft_putstr_fd(str,1);
        return ft_strlen(str);
    }
    else if (c == 'd')
    {
        // • %d Prints a decimal (base 10) number.
        result += va_arg(args, float);
    }
    else if (c == 'u')
    {
        // • %u Prints an unsigned decimal (base 10) number.
        result += va_arg(args, unsigned int);
    }
    else if (c == 'i')
    {
        // • %i Prints an integer in base 10.
        result += va_arg(args, int);
    }
    else if (c == 'c')
    {
        //• %c Prints a single character.
        return write(1,&c,1);
    }
    else if (c == '%')
    {
        // • %% Prints a percent sign.
        return write(1,"%",1);
    }
    else if (c == 'x')
    {
        // • %x Prints a number in hexadecimal (base 16) lowercase format.
        return writenbr_base(va_arg(args, int), "0123456789abcdef");
    }
    else if (c == 'X')
    {
        // • %X Prints a number in hexadecimal (base 16) uppercase format.
        return writenbr_base(va_arg(args, int), "0123456789ABCDEF");
    }
    else if (c == 'p')
    {
        // • %p The void * pointer argument has to be printed in hexadecimal format.
        result += pointerToHex(va_arg(args, int), 1);
    }
}

int static countElements(const char *types)
{
    int i;
    int count;

    i = 0;
    while(types[i])
    {
        if(types[i] == '%')
        {
            count++;
            i++;
        }  
        i++;     
    }
    return (count);
}

int static writenbr_base(long nbr, char *base)
{
    int count;
	unsigned int	first;

	first = (nbr < 0);
	if (first)
	{
		nbr *= -1;
		write(1, "-", 1);
        count ++;
	}
	while (nbr != 0)
	{
		write(1, base[nbr % size], 1);
        count ++;
		nbr /= size;
	}
	return (count);
}