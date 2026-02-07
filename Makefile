# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hohu <marvin@42.fr>                        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/01 19:43:56 by hohu              #+#    #+#              #
#    Updated: 2026/02/01 19:53:44 by hohu             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #
NAME      := libftprintf.a
CC        := cc
CFLAGS    := -g -O0 -Wall -Wextra -Werror
AR        := ar 
RCS       := rcs
RM        := rm -f
SRC       := ft_putchar.c ft_putstr.c ft_putnbr.c ft_putunbr.c ft_puthex.c ft_puthex_uppercase.c ft_put_address.c ft_printf.c

OBJS      := $(SRC:.c=.o)

HEADER    := ft_printf.h

all: $(NAME)
$(NAME): $(OBJS)
	$(AR) $(RCS) $@ $^

%.o: %.c $(HEADER) Makefile
	$(CC) $(CFLAGS) -c -o $@ $<

clean: 
	$(RM) $(OBJS)
fclean: clean
	$(RM) $(NAME)
re: fclean all

.PHONY : all clean fclean re 
