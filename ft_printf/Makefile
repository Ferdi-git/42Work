# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fmourett <fmourett@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/17 11:26:51 by fmourett          #+#    #+#              #
#    Updated: 2026/12/01 15:34:30 by fmourett         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc
CFLAGS = -Wall -Wextra -Werror

SOURCES = ft_strlen.c ft_pointer_to_hex.c ft_putstr_fd.c ft_printf.c

OBJECTS = $(SOURCES:.c=.o)

NAME = libftprintf.a

HEADER = -I .

all: $(NAME)

%.o: %.c Makefile
	$(CC) $(CFLAGS) $(HEADER) -c $< -o $@

$(NAME): $(OBJECTS)
	ar rcs $@ $^

.PHONY: all clean fclean re

clean :
	rm -f $(OBJECTS)

fclean : clean
	rm -f $(NAME)

re : fclean all