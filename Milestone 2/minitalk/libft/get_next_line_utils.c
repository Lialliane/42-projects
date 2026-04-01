/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 14:40:45 by lalkhati          #+#    #+#             */
/*   Updated: 2025/11/13 11:56:17 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin_gnl(char *str1, char *str2, size_t str1_length,
		size_t str2_length)
{
	size_t	new_length;
	char	*new_str;
	size_t	i;

	if (!str1)
		str1 = ft_strdup("");
	new_length = str1_length + str2_length;
	new_str = ft_calloc(new_length + 1, 1);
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
