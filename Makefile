
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -I.

SRC = main.c \
    operation/swap.c \
    operation/rotat.c \
    operation/push.c \
    operation/reverse_rotat.c \
    list_function/lst_fun.c \
	parsing/parsing.c parsing/parsing_utils.c parsing/parsing_util2.c\
	fill_stack/fill_stack.c \
	disorder/disorder.c indixing/indixing.c sorting/selection.c sorting/sort_three.c sorting/sort.c\
	bench/bench.c

OBJ = $(SRC:.c=.o)

PRINTF_DIR = ft_printf
PRINTF_LIB = $(PRINTF_DIR)/libftprintf.a

all: $(NAME)

$(NAME): $(OBJ) $(PRINTF_LIB)
	$(CC) $(CFLAGS) $(OBJ) $(PRINTF_LIB) -o $(NAME)

$(PRINTF_LIB):
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean all

.PHONY: all clean fclean re
