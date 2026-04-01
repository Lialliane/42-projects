/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:56:19 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:55:55 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *str, unsigned int start, size_t max_length)
{
	size_t	i;
	char	*new_str;
	size_t	length;

	if (!str)
		return (NULL);
	if (start >= ft_strlen((char *) str))
		length = 0;
	else if (ft_strlen((char *)&str[start]) > max_length)
		length = max_length;
	else
		length = ft_strlen((char *)&str[start]);
	new_str = (char *) malloc(length + 1);
	if (new_str == NULL)
		return (NULL);
	i = 0;
	while (i < length && str[start + i])
	{
		new_str[i] = str[start + i];
		i++;
	}
	new_str[i] = '\0';
	return (new_str);
}

/*#include <stdio.h>
#include <string.h>

int main(){
	char source[] = "";

    char* target = ft_substr(source, 0, 5);

	if(target != NULL)
    	printf("%d", target[0] == '\0');
	else
		printf("nothing");

	free(target);

    return 0;
}*/
/*#include <stdio.h>
#include <string.h>

int main(){

    char* target = ft_substr("hola", 4294967295, 0);

	if(target != NULL)
    	printf("%s\n", target);
	else
		printf("nothing");

	printf("is it the same? %d\n", strcmp(target, "") );
	free(target);

    return 0;
}*/
