/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 15:48:40 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:53:24 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *ptr, int to_find, size_t n)
{
	unsigned char	*temp_string;
	size_t			i;
	unsigned char	to_find_char;

	temp_string = (unsigned char *)ptr;
	to_find_char = (unsigned char) to_find;
	i = 0;
	while (i < n)
	{
		if (*temp_string == to_find_char)
			return ((void *) temp_string);
		temp_string++;
		i++;
	}
	return (NULL);
}

/*#include <string.h>
int main()
{
	char string1[] = "The rain in Spain falls mainly on the plains";
	char string2 = 'i';
	if(memchr((void *) string1, string2, sizeof(string1)) != NULL)
		printf("Found position: %s \n",
		->(char *) memchr(string1, string2, sizeof(string1)));
	else
		printf("None found\n");

	char myStr[] = "Hello World";
	char *myPtr = (char *) memchr(myStr, 'o', sizeof(myStr));
	if (myPtr != NULL) {
		printf("%s", myPtr);
	}
	else
		printf("\nptr is null");

	int i = 0;
	while(myStr[i]){
		i++;
	}
	printf("\nmystr ptr is: %p \nmyptr ptr: %p\n", &myStr[i], myPtr);


	int arr[] = {1,2,4,5,6,7,8};
	int *intPtr = (int *) memchr(arr, 2, sizeof(arr));
	if (intPtr != NULL) {
		for(int i=0; i < 6 ; i++)
			printf("%d", intPtr[i]);
	}
	else
		printf("\nptr is null");
	return 0;
}*/
