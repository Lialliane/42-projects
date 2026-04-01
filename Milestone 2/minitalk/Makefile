NAME_S = server
NAME_C = client
LIBFT_DIRICTORY = libft
LIBFT_LIBRARY = $(LIBFT_DIRICTORY)/libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
INCLUDES = -I$(LIBFT_DIRICTORY)
LIBFT_FLAGS = -L$(LIBFT_DIRICTORY) -lft

SERVER_SRCS = server.c
CLIENT_SRCS = client.c

SERVER_OBJS = $(SERVER_SRCS:.c=.o)
CLIENT_OBJS = $(CLIENT_SRCS:.c=.o)

all: $(LIBFT_LIBRARY) $(NAME_S) $(NAME_C)

$(NAME_S): $(SERVER_OBJS) $(LIBFT_LIBRARY)
	$(CC) $(CFLAGS)  $(SERVER_OBJS) $(LIBFT_FLAGS) -o $(NAME_S)

$(NAME_C): $(CLIENT_OBJS) $(LIBFT_LIBRARY)
	$(CC) $(CFLAGS)  $(CLIENT_OBJS) $(LIBFT_FLAGS) -o $(NAME_C)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES)  -c $< -o $@

$(LIBFT_LIBRARY):
	@$(MAKE) -C $(LIBFT_DIRICTORY)

clean:
	@$(MAKE) -C $(LIBFT_DIRICTORY) clean
	rm -f $(SERVER_OBJS) $(CLIENT_OBJS)

fclean: clean
	@$(MAKE) -C $(LIBFT_DIRICTORY) fclean
	rm -f $(NAME_S) $(NAME_C)

re: fclean all

.PHONY: all clean fclean re
