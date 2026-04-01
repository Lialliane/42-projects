/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 15:48:40 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:59:22 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int to_find)
{
	char	*temp_string;
	int		length;
	int		to_find_char;

	temp_string = (char *) str;
	to_find_char = (char) to_find;
	length = 0;
	while (*temp_string)
	{
		temp_string++;
		length++;
	}
	if (!to_find)
		return (temp_string);
	while (length >= 0)
	{
		if (*temp_string == to_find_char)
			return (temp_string);
		temp_string--;
		length--;
	}
	return (NULL);
}
