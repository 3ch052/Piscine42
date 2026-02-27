# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: uaguessy <uaguessy@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/02/18 19:14:53 by uaguessy          #+#    #+#              #
#    Updated: 2026/02/18 19:14:54 by uaguessy         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libft.a
SRCS_DIR = srcs/
INCLUDES_DIR = includes/

SRCS_FILES = ft_putchar ft_swap ft_putstr ft_strlen ft_strcmp
 
SRCS = $(addprefix $(SRCS_DIR), $(addsuffix .c, $(SRCS_FILES))) main.c
OUT = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OUT)
	ar rcs $(NAME) $(OUT)

$(OUT): %.o: %.c
	cc -Wall -Wextra -Werror -c $< -o $@ -I$(INCLUDES_DIR)

clean:
	rm -f $(OUT)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
