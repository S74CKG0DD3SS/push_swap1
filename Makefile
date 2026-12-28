
NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

OP_SRC = push_ops.c \
         swap_ops.c \
         rot_ops.c \
         rev_rot_ops.c

WRITE_OP_SRC = write_ops1.c \
               write_ops2.c

SRC = main.c \
      parse.c \
      parse_utils.c \
      sort_simple.c \
      sort_medium.c \
      sort_complex.c \
      dispatch.c \
      disorder.c \
      bench.c \
      split_ws.c \
      stack.c \
      $(OP_SRC) \
      $(WRITE_OP_SRC) \lib.c

BONUS_SRC = checker.c \
            checker_ops.c \
            checker_read.c \
            checker_utils.c \
            parse.c \
            utils.c \
            $(OP_SRC) \lib.c

OBJ = $(SRC:.c=.o)
BONUS_OBJ = $(BONUS_SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all bonus clean fclean re

