NAME    = push_swap

CC      = cc
CFLAGS  = -Wall -Wextra -Werror

SRCS    = main.c \
          init.c \
          utils.c \
          list_utils.c \
          operations_a.c \
          operations_b.c \
          operations_dual.c \
          sort_small.c \
          sort_radix.c

OBJS    = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
