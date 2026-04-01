/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:32:42 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:58:16 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t num)
{
	unsigned char	*destination;
	unsigned char	*source;
	size_t			i;

	destination = (unsigned char *)dest;
	source = (unsigned char *)src;
	if (destination == source || num == 0)
		return (dest);
	if (destination < source)
	{
		i = 0;
		while (i < num)
		{
			destination[i] = source[i];
			i++;
		}
	}
	else
	{
		while (num--)
			destination[num] = source[num];
	}
	return (dest);
}
