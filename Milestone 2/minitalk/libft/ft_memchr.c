/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 15:48:40 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:58:04 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *ptr, int to_find, size_t n)
{
	unsigned char	*temp_string;
	size_t			i;
	unsigned char	to_find_char;

	temp_string = (unsigned char *)ptr;
	to_find_char = (unsigned char) to_find;
	i = 0;
	while (i < n)
	{
		if (*temp_string == to_find_char)
			return ((void *) temp_string);
		temp_string++;
		i++;
	}
	return (NULL);
}
