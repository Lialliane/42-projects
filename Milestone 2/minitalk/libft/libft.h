/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 13:59:41 by lalkhati          #+#    #+#             */
/*   Updated: 2025/11/13 11:46:30 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
# include <stdlib.h>
# include <stdint.h>
# include <limits.h>
# include <unistd.h>
# include <stdarg.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

size_t	ft_strlen(const char *str);
int		ft_atoi(const char *str);
void	ft_bzero(void *ptr, size_t num_to_set);
void	*ft_calloc(size_t num, size_t size);
int		ft_isalnum(int chara);
int		ft_isalpha(int chara);
int		ft_isascii(int chara);
int		ft_isdigit(int chara);
int		ft_isprint(int chara);
char	*ft_itoa(int num);
void	*ft_memchr(const void *ptr, int to_find, size_t n);
int		ft_memcmp(const void *ptr1, const void *ptr2, size_t n);
void	*ft_memcpy(void *dest, const void *src, size_t num);
void	*ft_memmove(void *dest, const void *src, size_t num);
void	*ft_memset(void *ptr, int char_to_fill, size_t num_to_set);
void	ft_putchar_fd(char c, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int nb, int fd);
void	ft_putstr_fd(char *s, int fd);
char	**ft_split(char const *str, char c);
char	*ft_strchr(const char *str, int to_find);
char	*ft_strcpy(char *dest, char *src);
char	*ft_strdup(const char *str);
void	ft_striteri(char *str, void (*func)(unsigned int, char*));
char	*ft_strjoin(char const *str1, char const *str2);
size_t	ft_strlcat(char *dest, const char *src, size_t size);
size_t	ft_strlcpy(char *dest, const char *src, size_t size);
char	*ft_strmapi(char const *str, char (*func)(unsigned int, char));
int		ft_strncmp(const char *str1, const char *str2, size_t n);
char	*ft_strnstr(const char *str, const char *to_find, size_t n);
char	*ft_strrchr(const char *str, int to_find);
char	*ft_strtrim(char const *str, char const *set);
char	*ft_substr(char const *str, unsigned int start, size_t length);
int		ft_tolower(int chara);
int		ft_toupper(int chara);

typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;

t_list	*ft_lstnew(void *content);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstiter(t_list *lst, void (*f)(void *));
t_list	*ft_lstlast(t_list *lst);
int		ft_lstsize(t_list *lst);
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *));
void	ft_lstadd_front(t_list **lst, t_list *new);
void	ft_lstclear(t_list **lst, void (*del)(void*));
void	ft_lstdelone(t_list *lst, void (*del)(void*));
int		ft_printf(const char *text, ...);
int		parse_arguments(const char *text, char **full_text, va_list arguments,
			int arg_count);
char	*parse_specifier(char specifier, va_list arguments);
int		process_output(const char *text, char **full_text, int arg_count,
			int length);
int		count_and_free_all(char **arg_array, int arg_count);
int		num_length(long long num, long long base);
char	*char_to_string(char chara);
char	*ft_address_char(void *addr);
char	*reverse_num(char *num, int i);
char	*num_to_string(char *char_base, long long num, int base);
char	*num_to_string_unsighned(char *char_base, unsigned long long num,
			int base);
char	*ft_strdup_null(const char *str);
char	*ft_strjoin_gnl(char *str1, char *str2, size_t str1_length,
			size_t str2_length);
void	*safe_free(void *p);
char	*get_next_line(int fd);

#endif
