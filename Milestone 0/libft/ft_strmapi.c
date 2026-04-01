/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:56:19 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:55:29 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *str, char (*func)(unsigned int, char))
{
	int		length;
	char	*new_str;

	if (!str || !func)
		return ;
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

/*char	mapi(unsigned int i, char c)
{
	static int indexArray[11] = {0};

	if (i > 10 || indexArray[i] == 1)
	{
		write(1, "wrong index\n", 12);
		printf("index i %d\n", i);
		printf("array %d\n",indexArray[i]);
	}
	else
		indexArray[i] = 1;
	if (c >= 'a' && c <= 'z')
		return (c - 32);
	else if (c >= 'A' && c <= 'Z')
		return (c + 32);
	else
		return (c);
}

#include <string.h>
#include <stdio.h>

int main()
{
	printf("%s", ft_strmapi("LoReM iPsUm", mapi));
    return 0;
}*/
