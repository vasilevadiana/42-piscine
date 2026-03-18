# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dvasilev <dvasilev@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/03/12 15:18:41 by dvasilev          #+#    #+#              #
#    Updated: 2026/03/18 11:06:50 by dvasilev         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

LIB = libft.a

OBJECTS = srcs/ft_putstr.o  srcs/ft_strcmp.o  srcs/ft_strlen.o  srcs/ft_swap.o srcs/ft_putchar.o

HEADER = includes

CC = cc

CFLAGS += -Wall
CFLAGS += -Wextra
CFLAGS += -Werror

all: $(LIB)

$(LIB): $(OBJECTS) $(HEADER)
		ar rcs $(LIB) $(OBJECTS)

$(OBJECTS): %.o: %.c
	$(CC) $(CFLAGS) -I $(HEADER) -c $< -o $@

clean: 
		rm -f $(OBJECTS)

fclean: clean
		rm -f $(LIB)
		
re: fclean all