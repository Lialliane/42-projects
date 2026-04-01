/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:10:17 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/18 10:52:02 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*get_word(char *str, char seperator);
static int	count_words(char *temp_ptr, char seperator);
static int	words_exist(char *string, char seperator);
static void	*free_all(char **array, int size);

char	**ft_split(char const *str, char c)
{
	int		no_of_words;
	int		i;
	char	*word;
	char	**word_array;

	no_of_words = count_words((char *)str, c);
	word_array = (char **) malloc((no_of_words + 1) * sizeof(char *));
	if (!word_array)
		return (NULL);
	i = 0;
	while (i < no_of_words)
	{
		word = get_word((char *) str, c);
		if (!word)
			return (free_all(word_array, i));
		str = ft_strnstr(str, word, ft_strlen((char *)str));
		if (str && ft_strchr(str, c) && *(ft_strchr(str, c) + 1))
			str = ft_strchr(str, c) + 1;
		word_array[i] = word;
		i++;
	}
	word_array[i] = NULL;
	return (word_array);
}

static char	*get_word(char *str, char seperator)
{
	char	*word;
	int		reached_word;
	int		i;
	int		start;

	reached_word = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] != seperator)
		{
			if (!reached_word)
				start = i;
			reached_word++ ;
		}
		else if (reached_word)
			break ;
		i++ ;
	}
	if (!reached_word)
		return (NULL);
	word = ft_substr(str, start, reached_word);
	return (word);
}

static int	count_words(char *temp_ptr, char seperator)
{
	int		no_of_words;
	char	*seprtr_pos;

	if (!words_exist(temp_ptr, seperator))
		return (0);
	no_of_words = 0;
	if (*temp_ptr != seperator)
		no_of_words ++;
	if (!seperator)
		return (no_of_words);
	while (*temp_ptr)
	{
		seprtr_pos = ft_strchr(temp_ptr, seperator);
		if (seprtr_pos && *(seprtr_pos + 1))
		{
			if (*(seprtr_pos + 1) != seperator)
				no_of_words++;
			temp_ptr = seprtr_pos + 1;
		}
		else
			break ;
	}
	return (no_of_words);
}

static int	words_exist(char *string, char seperator)
{
	int	i;
	int	word_exist;

	if (!string)
		return (0);
	word_exist = 0;
	i = 0;
	while (string[i])
	{
		if (string[i] != seperator)
		{
			word_exist = 1;
			i++ ;
			break ;
		}
		i++;
	}
	return (word_exist);
}

static void	*free_all(char **array, int size)
{
	while (--size >= 0)
		free(array[size]);
	free(array);
	return (NULL);
}
