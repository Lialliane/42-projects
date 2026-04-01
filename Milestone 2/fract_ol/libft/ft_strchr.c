/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 15:48:40 by lalkhati          #+#    #+#             */
/*   Updated: 2025/11/09 12:18:53 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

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
