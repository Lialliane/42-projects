/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 15:48:40 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:55:41 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int to_find)
{
	char	*temp_string;
	int		length;
	int		to_find_char;

	temp_string = (char *) str;
	to_find_char = (char) to_find;
	length = 0;
	while (*temp_string)
	{
		temp_string++;
		length++;
	}
	if (!to_find)
		return (temp_string);
	while (length >= 0)
	{
		if (*temp_string == to_find_char)
			return (temp_string);
		temp_string--;
		length--;
	}
	return (NULL);
}

/*#include <string.h>
int main()
{
	char string1[] = "The rin in Spain falls mainly on the plins";
	char string2 = 'a';
	if(strrchr(string1, string2) != NULL)
		printf("Found position: %s \n", strrchr(string1, string2));
	else
		printf("None found\n");

	char myStr[] = "Hello World";
	char *myPtr = strrchr(myStr, 'o');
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
