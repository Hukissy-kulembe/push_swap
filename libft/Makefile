# **************************************************************************** #
#                                                           LE - /             #
#                                                               /              #
#    Makefile                                         .::    .:/ .      .::    #
#                                                  +:+:+   +:    +:  +:+:+     #
#    By: ckulembe <ckulembe@student.le-101.fr>      +:+   +:    +:    +:+      #
#                                                  #+#   #+    #+    #+#       #
#    Created: 2025/11/08 02:21:23 by ckulembe     #+#   ##    ##    #+#        #
#    Updated: 2025/11/08 10:20:12 by ckulembe    ###    #+. /#+    ###.fr      #
#                                                          /                   #
#                                                         /                    #
# **************************************************************************** #

NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

# Arquivos de código-fonte principais
SRC = ft_split.c ft_substr.c

# Arquivos de código-fonte bônus
SRC_BONUS = ft_lstadd_back.c \
            ft_lstnew.c \
            ft_lstadd_front.c \
            ft_lstclear.c \
            ft_lstdelone.c \
            ft_lstlast.c \
            ft_lstsize.c \
            ft_lstmap.c \
            ft_lstiter.c

# Objetos principais e objetos bônus
OBJS = $(SRC:.c=.o)
OBJS_BONUS = $(SRC_BONUS:.c=.o)

# Cabeçalhos
HEADERS = libft.h

RM = rm -f

# Regras para executar

# O alvo principal gera a biblioteca sem os bônus
all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

# Regra para compilar os arquivos principais individualmente
$(OBJS): %.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

# Regra para compilar os arquivos bônus
bonus: $(OBJS_BONUS)
	ar rcs $(NAME) $(OBJS) $(OBJS_BONUS)

# Regra para compilar os arquivos bônus individualmente
$(OBJS_BONUS): %.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

# Regras de limpeza

clean:
	@$(RM) $(OBJS) $(OBJS_BONUS)

fclean: clean
	@$(RM) $(NAME)

re: fclean all

.PHONY: re all fclean clean bonus