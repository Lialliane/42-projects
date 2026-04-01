/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 14:40:45 by lalkhati          #+#    #+#             */
/*   Updated: 2025/10/26 11:46:17 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*strdup_calloc(const char *str, size_t size)
{
	size_t	i;
	char	*new_str;

	new_str = (char *) malloc(size + 1);
	if (new_str == NULL)
		return (NULL);
	i = 0;
	while (i < size)
	{
		if (str && str[i])
			new_str[i] = str[i];
		else
			new_str[i] = '\0';
		i++;
	}
	new_str[i] = '\0';
	return (new_str);
}

size_t	ft_strlen(const char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strchr(const char *str, int to_find)
{
	char	*temp_string;
	char	to_find_char;

	if (!str)
		return (NULL);
	temp_string = (char *) str;
	to_find_char = (char) to_find;
	while (*temp_string)
	{
		if (*temp_string == to_find_char)
			return (temp_string);
		temp_string++;
	}
	if (!to_find_char)
		return (temp_string);
	return (NULL);
}

char	*ft_strjoin(char *str1, char *str2, size_t str1_length,
		size_t str2_length)
{
	size_t	new_length;
	char	*new_str;
	size_t	i;

	if (!str1)
		str1 = strdup_calloc("", 0);
	new_length = str1_length + str2_length;
	new_str = strdup_calloc(NULL, new_length);
	if (!new_str)
	{
		free(str1);
		return (NULL);
	}
	i = 0;
	while (i < new_length)
	{
		if (i < str1_length)
			new_str[i] = str1[i];
		else
			new_str[i] = *str2++;
		i++;
	}
	new_str[i] = 0;
	free(str1);
	return (new_str);
}

void	*safe_free(void *p)
{
	free(p);
	return (NULL);
}
