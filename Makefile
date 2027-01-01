NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = main.c \
      parse.c \
      parse_utils.c \
      split_perso.c \
      stack.c \
      disorder.c \
      algo_starter.c \
      simple_sort.c \
      medium_sort.c \
      complex_sort.c \
      push_ops.c \
      swap_ops.c \
      rot_ops.c \
      rev_rot_ops.c \
      bench.c\
      Ranking.c\
      lib.c

OBJ = $(SRC:.c=.o)

BONUS_SRC = checker_bonus.c \
            checker_ops1_bonus.c \
            checker_ops2_bonus.c\
            checker_ops3_bonus.c\
            checker_ops4_bonus.c\
            checker_read_bonus.c \
            checker_utils_bonus.c \
            dispatch_bonus.c\
            lib.c \
            split_perso.c\


BONUS_OBJ = $(BONUS_SRC:.c=.bonus.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

%.bonus.o: %.c checker_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re