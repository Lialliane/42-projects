/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:56:19 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 16:05:31 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *str, char (*func)(unsigned int, char))
{
	int		length;
	char	*new_str;

	if (!str || !func)
		return (NULL);
	length = ft_strlen((char *)str);
	new_str = (char *) malloc(length + 1);
	if (new_str == NULL)
		return (NULL);
	new_str[length] = '\0';
	length -= 1;
	while (length >= 0)
	{
		new_str[length] = (*func)(length, str[length]);
		length--;
	}
	return (new_str);
}
