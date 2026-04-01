NAME    = libft.a

CC      = cc
CFLAGS  = -Wall -Wextra -Werror
AR      = ar
ARFLAGS = rcs
RM      = rm -f

SRC     = ft_atoi.c ft_putendl_fd.c ft_strmapi.c ft_bzero.c ft_putnbr_fd.c ft_strncmp.c ft_calloc.c ft_putstr_fd.c ft_strnstr.c ft_isalnum.c ft_split.c	ft_strrchr.c ft_isalpha.c ft_strchr.c ft_strtrim.c ft_isascii.c ft_strcpy.c ft_substr.c ft_isdigit.c ft_memchr.c ft_strdup.c ft_tolower.c ft_isprint.c ft_memcmp.c ft_striteri.c ft_toupper.c ft_itoa.c ft_memcpy.c ft_strjoin.c ft_memmove.c ft_strlcat.c ft_memset.c ft_strlcpy.c ft_putchar_fd.c ft_strlen.c

BONUS_SRC = ft_lstdelone_bonus.c ft_lstiter_bonus.c ft_lstlast_bonus.c ft_lstmap_bonus.c ft_lstnew_bonus.c ft_lstsize_bonus.c ft_lstadd_back_bonus.c ft_lstadd_front_bonus.c ft_lstclear_bonus.c

OBJ     := $(SRC:.c=.o)
BONUS_OBJ := $(BONUS_SRC:.c=.o)

all: $(NAME) $(bonus)

$(NAME): $(OBJ)
	$(AR) $(ARFLAGS) $@ $^

bonus: $(OBJ) $(BONUS_OBJ)
	$(AR) $(ARFLAGS) $(NAME) $(BONUS_OBJ)

clean:
	$(RM) $(OBJ) $(BONUS_OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re bonus

