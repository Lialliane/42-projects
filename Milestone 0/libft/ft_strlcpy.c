/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:43:16 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:55:14 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	length;

	length = ft_strlen((char *)src);
	if (!size)
		return (length);
	i = 0;
	while (src[i] && i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (length);
}

/*#include <stdio.h>

int main()
{
	char string1[] = "";
	char string2[] = "This is a string";


	printf("String is %s\nlength is: %zu\n",string1,
	ft_strlcpy(string1, string2, 8));

	return 0;
}*/
