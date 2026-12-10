*This project has been created as part of the 42 curriculum by fmourett.*

# ft_printf 42

> Because ft_putnbr() and ft_putstr() aren't enough.

## Description

The goal of this project is to recode the libc `printf()` function and learn how variadic functions work in C (`va_start`, `va_arg`, `va_end`).

`ft_printf` has the same prototype as the original:

`int ft_printf(const char *format, ...);`

It prints the format string to the standard output and returns the number of characters printed, like the real `printf`. It doesn't handle the buffer management of the original.

## Instructions

Run the command `make` to create the `libftprintf.a` library.

`make clean` removes the object files and keeps `libftprintf.a`. `make fclean` removes everything, including the `.a` file. `make re` rebuilds from scratch.

To use it, include `ft_printf.h` and compile with the library:

`cc main.c libftprintf.a`

## Resources :

The one and only **man** (`man 3 printf`, `man 3 stdarg`).

And a bit of AI to make testing easier and to review my code against the Moulinette.

## Supported conversions

| Conversion | Description |
| --- | --- |
| `%c` | Prints a single character.|
| `%s` | Prints a string. Prints `(null)` if the string is NULL.|
| `%p` | Prints a `void *` pointer in hexadecimal, prefixed with `0x`. Prints `(nil)` if NULL.|
| `%d` | Prints a signed decimal integer.|
| `%i` | Prints a signed integer in base 10.|
| `%u` | Prints an unsigned decimal integer.|
| `%x` | Prints a number in lowercase hexadecimal.|
| `%X` | Prints a number in uppercase hexadecimal.|
| `%%` | Prints a percent sign.|

## Algorithm

`ft_printf` reads the format string one character at a time. Normal characters are written directly. When it finds a `%`, it looks at the next character and calls the right helper, which takes the next argument with `va_arg`. Numbers are printed with one recursive function that works for any base (10 or 16). Each helper returns how many characters it wrote, and the total is returned at the end.