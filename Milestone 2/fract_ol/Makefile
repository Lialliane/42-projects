NAME = fractol
LIBFT_DIRICTORY = libft
LIBFT_LIBRARY = $(LIBFT_DIRICTORY)/libft.a

MLX_DIRICTORY = minilibx-linux
MLX_LIBRARY = $(MLX_DIRICTORY)/libmlx.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I$(LIBFT_DIRICTORY) -I$(MLX_DIRICTORY)
MLX_FLAGS = -L$(LIBFT_DIRICTORY) -L$(MLX_DIRICTORY) -Llibft -lmlx -lXext -lX11 -lm -lft

SRCS = main.c initialise.c utilities.c validate.c event_handling.c

OBJS := $(SRCS:.c=.o)

all: $(LIBFT_LIBRARY) $(MLX_LIBRARY) $(NAME)

$(NAME): $(OBJS) $(LIBFT_LIBRARY) $(MLX_LIBRARY)
	$(CC) $(CFLAGS)  $(OBJS) $(MLX_FLAGS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT_LIBRARY):
	@$(MAKE) -C $(LIBFT_DIRICTORY)

$(MLX_LIBRARY):
	@$(MAKE) -C $(MLX_DIRICTORY)	

clean:
	@$(MAKE) -C $(LIBFT_DIRICTORY) clean
	rm -f $(OBJS)

fclean: clean
	@$(MAKE) -C $(LIBFT_DIRICTORY) fclean
	@$(MAKE) -C $(MLX_DIRICTORY) clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
