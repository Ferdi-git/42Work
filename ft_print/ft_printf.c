/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fmourett <fmourett@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 11:07:14 by fmourett          #+#    #+#             */
/*   Updated: 2026/11/19 11:07:14 by fmourett         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdarg.h>
#define BASE10 "0123456789"
#define BASEHEX "0123456789abcdef"

static int writenbr_base(unsigned long nbr, char *base)
{
    int             count;
    unsigned int    size;

    size = ft_strlen(base);
    count = 0;
    if (nbr >= size)
        count += writenbr_base(nbr / size, base);
    write(1, &base[nbr % size], 1);
    count++;
    return (count);
}

static int writenbr_signed(long nbr, char *base)
{
    int count;

    count = 0;
	if (nbr < 0)
	{
		nbr *= -1;
		write(1, "-", 1);
        count ++;
	}
    count += writenbr_base(nbr, base);
    return count;
}

static int pointerToHex(void * pointer)
{
    unsigned long ptr;

    ptr = (unsigned long)pointer;
    if(pointer == NULL)
    {
        write(1, "(nil)", 5);
        return 5;
    }
    
    write(1, "0x", 2);
    return writenbr_base(ptr, BASEHEX) + 2;
}

int ft_handleargs(char c, va_list *args)
{
    if(c == 's')
    {
        char * str;
        str =  va_arg(*args, char *);
        if(str == NULL)
            str = "(null)";
        ft_putstr_fd(str,1);
        return ft_strlen(str);
    }
    else if (c == 'd')
        return writenbr_signed(va_arg(*args, int), BASE10);
    else if (c == 'u')
        return writenbr_base(va_arg(*args, unsigned int), BASE10);
    else if (c == 'i')
        return writenbr_signed(va_arg(*args, int), BASE10);
    else if (c == 'c')
        char ch = va_arg(*args, int);
        return write(1, &ch ,1);
    else if (c == '%')
        return write(1,"%",1);
    else if (c == 'x')
        return writenbr_base(va_arg(*args, unsigned int), BASEHEX);
    else if (c == 'X')
        return writenbr_base(va_arg(*args, unsigned int), "0123456789ABCDEF");
    else if (c == 'p')
        return pointerToHex(va_arg(*args, void *));
    return (0);
}

int ft_printf(const char *types, ...)
{
    va_list args;
    int count;   
    int i;

    count = 0;
    i = 0;
    va_start(args, types);
    while(types[i])
    {
        if(types[i] != '%')
            count += write(1, &types[i], 1);
        else
        {
            i++;
            if (types[i] == '\0')
            {
                va_end(args);
                return (-1);
            }
            count += ft_handleargs(types[i], &args);
        }
        i++;
    }
    va_end(args); // Cleanup

    return count;
}
