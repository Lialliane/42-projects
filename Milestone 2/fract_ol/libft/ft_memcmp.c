/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 10:47:07 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:58:08 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *ptr1, const void *ptr2, size_t n)
{
	size_t			i;
	unsigned char	*str_ptr1;
	unsigned char	*str_ptr2;

	str_ptr1 = (unsigned char *) ptr1;
	str_ptr2 = (unsigned char *) ptr2;
	i = 0;
	while (i < n)
	{
		if (str_ptr1[i] != str_ptr2[i])
			return (str_ptr1[i] - str_ptr2[i]);
		i++;
	}
	return (0);
}
