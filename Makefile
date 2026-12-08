NAME = push_swap
NAME_BONUS = checker
CC = cc
FLAGS = -Wall -Wextra -Werror
LIBFT = libft/libft.a
FT_PRINTF = ft_printf/libftprintf.a
INCLUDES = -Iinclude -Ilibft

SRC_BASE = src/swap.c \
	  	   src/rotate.c \
	  	   src/push.c \
	  	   src/reverse_rotate.c \
	  	   src/ft_atol.c \
	  	   src/args_number.c \
		   src/clean.c \
		   src/error.c \
		   src/get_argument.c \
		   src/fill_stack.c

SRC = src/compute_disorder.c \
	  src/bubble.c \
	  src/main.c \
	  src/adaptive.c \
	  src/special.c \
	  src/bench.c \
	  src/bucket.c \
	  src/bucket_utils.c \
	  src/radix.c \
	  src/utils_complex.c \
	  $(SRC_BASE)

SRC_BONUS = checker_bonus/checker_main.c \
			checker_bonus/get_next_line.c \
			checker_bonus/test_check.c \
			$(SRC_BASE)

OBJS = $(SRC:.c=.o)
OBJS_BONUS = $(SRC_BONUS:.c=.o)

all: $(NAME)

bonus: $(NAME) $(NAME_BONUS)

$(NAME): $(LIBFT) $(FT_PRINTF) $(OBJS)
	$(CC) $(FLAGS) $(OBJS) $(LIBFT) $(FT_PRINTF) -o $(NAME)

$(NAME_BONUS): $(LIBFT) $(FT_PRINTF) $(OBJS_BONUS)
	$(CC) $(FLAGS) $(OBJS_BONUS) $(LIBFT) $(FT_PRINTF) -o $(NAME_BONUS)

%.o: %.c include/push_swap.h
	$(CC) $(FLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT):
	$(MAKE) -C libft/

$(FT_PRINTF):
	$(MAKE) -C ft_printf/

clean:
	rm -f $(OBJS) $(OBJS_BONUS)
	$(MAKE) -C libft clean
	$(MAKE) -C ft_printf clean

fclean:
	rm -f $(NAME) $(NAME_BONUS)
	rm -f $(OBJS) $(OBJS_BONUS)
	$(MAKE) -C libft fclean
	$(MAKE) -C ft_printf fclean

re: fclean all

.PHONY: all clean fclean re