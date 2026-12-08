NAME = push_swap
CC = cc
FLAGS = -Wall -Wextra -Werror
LIBFT = libft/libft.a
FT_PRINTF = ft_printf/libftprintf.a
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
	  src/special.c \
	  src/bench.c \
	  src/bucket.c \
	  src/bucket_utils.c \
	  src/radix.c \
	  src/utils_complex.c \
	  src/get_argument.c \
	  src/error.c
	  
OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(FT_PRINTF) $(OBJS)
	$(CC) $(FLAGS) $(OBJS) $(LIBFT) $(FT_PRINTF) -o $(NAME)

%.o: %.c include/push_swap.h
	$(CC) $(FLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT):
	$(MAKE) -C libft/

$(FT_PRINTF):
	$(MAKE) -C ft_printf/

clean:
	rm -f $(OBJS)
	$(MAKE) -C libft clean
	$(MAKE) -C ft_printf clean

fclean:
	rm -f $(NAME)
	rm -f $(OBJS)
	$(MAKE) -C libft fclean
	$(MAKE) -C ft_printf fclean

re: fclean all

.PHONY: all clean fclean re