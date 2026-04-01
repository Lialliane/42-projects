/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 15:48:40 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:54:43 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int to_find)
{
	char	*temp_string;
	char	to_find_char;

	temp_string = (char *) str;
	to_find_char = (char) to_find;
	while (*temp_string)
	{
		if (*temp_string == to_find_char)
			return (temp_string);
		temp_string++;
	}
	if (!to_find_char)
		return (temp_string);
	return (NULL);
}

/*#include <string.h>
int main()
{
	char string1[] = "The rin in Spain falls mainly on the plains";
	char string2 = 'a';
	if(ft_strchr(string1, string2) != NULL)
		printf("Found position: %s \n", ft_strchr(string1, string2));
	else
		printf("None found\n");

	char myStr[] = "Hello World";
	char *myPtr = ft_strchr(myStr, '\0');
	if (myPtr != NULL) {
		printf("%s", myPtr);
	}
	else
		printf("\nptr is null");

	int i = 0;
	while(myStr[i]){
		i++;
	}
	printf("\nmystr ptr is: %p \nmyptr ptr: %p", &myStr[i], myPtr);
	return 0;
}*/
