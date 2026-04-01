NAME    = libftprintf.a

LIBFT_DIRICTORY = libft
LIBFT_LIBRARY = $(LIBFT_DIRICTORY)/libft.a

CC      = cc
CFLAGS  = -Wall -Wextra -Werror
INCLUDES = -I$(LIBFT_DIRICTORY)
AR      = ar
ARFLAGS = rcs
RM      = rm -f

SRC     := ft_printf.c convert_nums.c parse_arguments.c convert_misc.c

OBJ     := $(SRC:.c=.o)

all: $(LIBFT_LIBRARY) $(NAME)

$(NAME): $(OBJ) $(LIBFT_LIBRARY)
	$(AR) $(ARFLAGS) $@ $^

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

$(LIBFT_LIBRARY):
	@$(MAKE) -C $(LIBFT_DIRICTORY)

clean:
	@$(MAKE) -C $(LIBFT_DIRICTORY) clean
	$(RM) $(OBJ)

fclean: clean
	@$(MAKE) -C $(LIBFT_DIRICTORY) fclean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re

