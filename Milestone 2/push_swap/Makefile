NAME = push_swap
LIBFT_DIRICTORY = libft
LIBFT_LIBRARY = $(LIBFT_DIRICTORY)/libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I$(LIBFT_DIRICTORY)
LIBFT_FLAGS = -L$(LIBFT_DIRICTORY) -lft -no-pie

SRCS = main.c initialise.c utilities.c validate.c radix_sort.c radix_sort_2.c base_operations.c reverse_rotate_operations.c reverse_operations.c swap_push_operations.c

OBJS := $(SRCS:.c=.o)

all: $(LIBFT_LIBRARY) $(NAME)

$(NAME): $(OBJS) $(LIBFT_LIBRARY)
	$(CC) $(CFLAGS)  $(OBJS) $(LIBFT_FLAGS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT_LIBRARY):
	@$(MAKE) -C $(LIBFT_DIRICTORY)

clean:
	@$(MAKE) -C $(LIBFT_DIRICTORY) clean
	rm -f $(OBJS)

fclean: clean
	@$(MAKE) -C $(LIBFT_DIRICTORY) fclean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
