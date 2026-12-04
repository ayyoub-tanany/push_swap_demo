
NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -I. -Ichecker_bonus
RM = rm -f

SRC = main.c \
	bench/bench.c \
	disorder/disorder.c \
	fill_stack/fill_stack.c \
	indixing/indixing.c \
	list_function/lst_fun.c \
	operation/push.c \
	operation/reverse_rotat.c \
	operation/rotat.c \
	operation/swap.c \
	parsing/parsing.c \
	parsing/parsing_util2.c \
	parsing/parsing_utils.c \
	print_stderr/ft_itoa.c \
	print_stderr/ft_printf.c \
	print_stderr/ft_putchar.c \
	print_stderr/ft_put_float.c \
	print_stderr/ft_putnbr.c \
	print_stderr/ft_putstr.c \
	sorting/chunk.c \
	sorting/radix.c \
	sorting/selection.c \
	sorting/sort.c \
	sorting/sort_three.c

BONUS_SRC = checker_bonus/checker.c \
	checker_bonus/fill_stack.c \
	checker_bonus/list_function/lst_fun.c \
	checker_bonus/parse.c \
	checker_bonus/checker_ope/push.c \
	checker_bonus/checker_ope/rotat.c \
	checker_bonus/checker_ope/r_rotat.c \
	checker_bonus/checker_ope/swap.c \
	checker_bonus/utils/parcing_util.c \
	checker_bonus/utils/parsing_utils.c \
	checker_bonus/get_next_line/get_next_line.c \
	checker_bonus/get_next_line/get_next_line_util.c

OBJ = $(SRC:.c=.o)
BONUS_OBJ = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(CPPFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ) $(BONUS_OBJ)

fclean: clean
	$(RM) $(NAME) $(BONUS_NAME)

re: fclean
	$(MAKE) all

.PHONY: all bonus clean fclean re
