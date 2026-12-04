NAME = push_swap
CC = cc
FLAGS = -Wall -Wextra -Werror
LIBFT = libft/libft.a
INCLUDES = -Iinclude -Ilibft
SRC = src/swap.c \
	  src/rotate.c \
	  src/push.c \
	  src/reverse_rotate.c \
	  src/ft_atol.c \
	  src/args_number.c \
	  src/compute_disorder.c \
	  src/clean.c \
	  src/fill_stack.c \
	  src/bubble.c \
	  src/main.c \
	  src/adaptive.c \
	  src/special.c

OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(FLAGS) $(OBJS) $(LIBFT) -o $(NAME)

%.o: %.c include/push_swap.h
	$(CC) $(FLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT):
	$(MAKE) -C libft/

clean:
	rm -f $(OBJS)
	$(MAKE) -C libft clean

fclean:
	rm -f $(NAME)
	rm -f $(OBJS)
	$(MAKE) -C libft fclean

re: fclean all

.PHONY: all clean fclean re