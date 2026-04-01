/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:56:19 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:55:02 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *str1, char const *str2)
{
	int		i;
	int		new_length;
	char	*new_str;

	if (!str1 || !str2)
		return (NULL);
	new_length = ft_strlen((char *)str1) + ft_strlen((char *)str2);
	new_str = (char *) malloc(new_length + 1);
	if (new_str == NULL)
	{
		free(new_str);
		return (NULL);
	}
	i = 0;
	while (i < new_length)
	{
		if (*str1)
			new_str[i] = *str1++;
		else
			new_str[i] = *str2++;
		i++;
	}
	new_str[i] = '\0';
	return (new_str);
}

/*#include <string.h>

int main(){
	char str1[] = "Hello ";
	char str2[] = "World";

    char* joint = ft_strjoin(str1, str2);

	if(joint != NULL)
    	printf("%s", joint);
	else
		printf("nothing");

	free(joint);

    return 0;
}*/
