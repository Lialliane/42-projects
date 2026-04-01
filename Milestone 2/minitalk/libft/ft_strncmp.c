/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 10:47:07 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:59:14 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *str1, const char *str2, size_t n)
{
	size_t			i;
	unsigned char	*un_str1;
	unsigned char	*un_str2;

	un_str1 = (unsigned char *) str1;
	un_str2 = (unsigned char *) str2;
	i = 0;
	while (i < n && (un_str1[i] || un_str2[i]))
	{
		if (un_str1[i] != un_str2[i])
			return (un_str1[i] - un_str2[i]);
		i++;
	}
	return (0);
}
