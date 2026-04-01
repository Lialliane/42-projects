/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:24:09 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:58:20 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int char_to_fill, size_t num_to_set)
{
	size_t			i;
	char			*char_ptr;
	unsigned char	chara;

	char_ptr = ptr;
	chara = char_to_fill;
	i = 0;
	while (i++ < num_to_set)
	{
		*char_ptr = chara;
		char_ptr++;
	}
	return (ptr);
}
