/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:10:17 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:54:32 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*get_word(char *str, char seperator);
static int	count_words(char *temp_ptr, char seperator);
static int	words_exist(char *string, char seperator);
static void	free_all(char **array, int size);

char	**ft_split(char const *str, char c)
{
	int		no_of_words;
	int		j;
	char	*word;
	char	**word_array;

	no_of_words = count_words((char *)str, c);
	word_array = (char **) malloc((no_of_words + 1) * sizeof(char *));
	if (word_array == NULL)
		return (NULL);
	j = -1;
	while (++j < no_of_words)
	{
		word = get_word((char *) str, c);
		if (word == NULL)
		{
			free_all(word_array, j);
			return (NULL);
		}
		str = ft_strnstr(str, word, ft_strlen((char *)str));
		if (str && ft_strchr(str, c) && *(ft_strchr(str, c) + 1))
			str = ft_strchr(str, c) + 1;
		word_array[j] = word;
	}
	word_array[j] = NULL;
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
	int	no_of_words;

	if (!words_exist(temp_ptr, seperator))
		return (0);
	no_of_words = 0;
	if (*temp_ptr != seperator)
		no_of_words += 1;
	if (!seperator)
	{
		return (no_of_words);
	}
	while (*temp_ptr)
	{
		if (ft_strchr(temp_ptr, seperator) != NULL
			&& *(ft_strchr(temp_ptr, seperator) + 1))
		{
			if (*(ft_strchr(temp_ptr, seperator) + 1) != seperator)
				no_of_words++;
			temp_ptr = ft_strchr(temp_ptr, seperator) + 1;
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
	if (!i)
		return (0);
	return (word_exist);
}

static void	free_all(char **array, int size)
{
	while (--size >= 0)
		free(array[size]);
	free(array);
}

/*#include <string.h>

int main(){
	char source[] = "how many words are in this?";
	char source1[] = "1 2 3 4 5 6 7 8 9 0";
	char source2[] = "                   ";
	char source3[] = "    word     word2   ";
	char source4[] = "apple,bannana,strawbery";
	char source5[] = ",,,,,,,apple,,,,,bannana,,,,,,,strawbery,,,,,,,,";
	char source6[] = "word";

    char** target = ft_split(source, ' ');
	int i = 0;

	printf("original: %s\n", source);

	if(target != NULL)
    	while(target[i] != NULL)
			printf("%s\n", target[i++]);
	else
		printf("nothing\n");

	free(target);

	printf("---------------------\n");

	printf("original: %s\n", source1);

	target = ft_split(source1, ' ');
	i = 0;

	if(target != NULL)
    	while(target[i] != NULL)
			printf("%s\n", target[i++]);
	else
		printf("nothing\n");

	free(target);

	printf("---------------------\n");

	printf("original: %s\n", source2);

	target = ft_split(source2, ' ');
	i = 0;

	if(target != NULL)
    	while(target[i] != NULL)
			printf("%s\n", target[i++]);
	else
		printf("nothing\n");

	free(target);

	printf("---------------------\n");

	printf("original: %s\n", source3);

	target = ft_split(source3, ' ');
	i = 0;

	if(target != NULL)
    	while(target[i] != NULL)
			printf("%s\n", target[i++]);
	else
		printf("nothing\n");

	free(target);

	printf("---------------------\n");

	printf("original: %s\n", source4);

	target = ft_split(source4, ',');
	 i = 0;

	if(target != NULL)
    	while(target[i] != NULL)
			printf("%s\n", target[i++]);
	else
		printf("nothing\n");

	free(target);
	printf("---------------------\n");

	printf("original: %s\n", source5);

	 target = ft_split(source5, ',');
	  i = 0;

	if(target != NULL)
    	while(target[i] != NULL)
			printf("%s\n", target[i++]);
	else
		printf("nothing\n");

	free(target);

	printf("---------------------\n");

	printf("original: %s\n", source6);

	target = ft_split(source6, ',');
	 i = 0;

	if(target != NULL)
    	while(target[i] != NULL)
			printf("%s\n", target[i++]);
	else
		printf("nothing\n");

	free(target);

    return 0;
}*/

/*#include <string.h>

int main()
{
    char** target = ft_split("hello!", ' ');
	int i = 0;

	if(target != NULL)
    	while(target[i] != NULL)
		{
			printf("%d:  %s\n", i ,target[i]);
			i++;
		}
	else
		printf("nothing\n");

	printf("null? %d \n", target[1] == NULL);

	free(target);

    return 0;
}*/
