# **************************************************************************** #
#                                                           LE - /             #
#                                                               /              #
#    Makefile                                         .::    .:/ .      .::    #
#                                                  +:+:+   +:    +:  +:+:+     #
#    By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+      #
#                                                  #+#   #+    #+    #+#       #
#    Created: 2025/11/08 03:13:08 by ckulembe     #+#   ##    ##    #+#        #
#    Updated: 2025/11/08 17:57:26 by ckulembe    ###    #+. /#+    ###.fr      #
#                                                          /                   #
#                                                         /                    #
# **************************************************************************** #

# Variáveis

NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = ft_atol.c main.c only_digits.c check_arguments.c ft_free.c ft_lstcontains.c
OBJS = $(SRC:.c=.o)
LIBFT = libft/
HEADERS = push_swap.h $(LIBFT)libft.h
RM = rm -f

# Regras

all: $(NAME)

$(NAME): $(OBJS)
	@make -C $(LIBFT)
	@make bonus -C $(LIBFT)
	$(CC) $(CFLAGS) -I$(LIBFT) $^ -L$(LIBFT) -lft -o $@

%.o:%.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@make clean -C $(LIBFT)
	$(RM) $(OBJS)

fclean: clean
	@make fclean -C $(LIBFT)
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re