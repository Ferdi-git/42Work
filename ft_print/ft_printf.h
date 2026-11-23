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

#include <stdarg.h>

int ft_printf(const char *types, ...)
{
    va_list args;
    char *result;   
    char *toAddStr;
    int nbrElements;

    //types = ft_cleanup(types);
    //nbrElements = ???;
    //result = malloc(therightamount);
    va_start(args, nbrElements);     
    for (int i = 0; i < nbrElements; i++)
    {
        if(types[i] == 's')
        {
            // • %s Prints a string (as defined by the common C convention).
            result += va_arg(args, char *);
        }
        else if (types[i] == 'd')
        {
            // • %d Prints a decimal (base 10) number.
            result += va_arg(args, float);
        }
        else if (types[i] == 'u')
        {
            // • %u Prints an unsigned decimal (base 10) number.
            result += va_arg(args, unsigned int);
        }
        else if (types[i] == 'i')
        {
            // • %i Prints an integer in base 10.
            result += va_arg(args, int);
        }
        else if (types[i] == 'c')
        {
            //• %c Prints a single character.
            result += va_arg(args, char);
        }
        else if (types[i] == '%')
        {
            // • %% Prints a percent sign.
            result += '%';
        }
        else if (types[i] == 'x')
        {
            // • %x Prints a number in hexadecimal (base 16) lowercase format.
            result += hexToString(va_arg(args, int), 0);
        }
        else if (types[i] == 'X')
        {
           // • %X Prints a number in hexadecimal (base 16) uppercase format.
            result += hexToString(va_arg(args, int), 1);
        }
        else if (types[i] == 'p')
        {
            // • %p The void * pointer argument has to be printed in hexadecimal format.
            result += pointerToHex(va_arg(args, int), 1);
        }


    }
    va_end(args);   // Cleanup

    write(1, result, ft_strlen(result));
    return 1;
}


#include <stdio.h>
#include <stdarg.h>

// Example: Sum of n integers
int sum(int count, ...) {
    va_list args;
    int total = 0;

    va_start(args, count);          // Initialize with 'count'
    for (int i = 0; i < count; i++) {
        total += va_arg(args, int); // Retrieve next int
    }
    va_end(args);                   // Cleanup

    return total;
}

int main() {
    printf("Sum: %d\n", sum(3, 10, 20, 30)); // Output: Sum: 60
    return 0;
}   