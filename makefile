NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = 	push_swap.c \
		ps_parser.c \
		ps_indexer.c \
		ps_sort_logic.c \
		ps_sort_radix.c \
		ps_stack_utils.c \
		operations_swap.c \
		operations_push.c \
		operations_rotate.c \
		operations_rrotate.c \
		ps_utils.c \
		ps_main_utils.c\


OBJS = $(SRCS:.c=.o)

LIBFT_DIR = libft
LIBFT_A = $(LIBFT_DIR)/libft.a

HEADERS = push_swap.h

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT_A)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJS) -L$(LIBFT_DIR) -lft

$(LIBFT_A):
	@make -C $(LIBFT_DIR)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJS)
	@make -C $(LIBFT_DIR) clean

fclean: clean
	@rm -f $(NAME)
	@make -C $(LIBFT_DIR) fclean

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re