/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:32:42 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:53:48 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t num)
{
	unsigned char	*destination;
	unsigned char	*source;
	size_t			i;

	destination = (unsigned char *)dest;
	source = (unsigned char *)src;
	if (destination == source || num == 0)
		return (dest);
	if (destination < source)
	{
		i = 0;
		while (i < num)
		{
			destination[i] = source[i];
			i++;
		}
	}
	else
	{
		while (num--)
			destination[num] = source[num];
	}
	return (dest);
}

/*#include <stdio.h>
#include <string.h>
int main()
{
    char str[100] = "Learningisfun";
    char *first, *second;
    first = str;
    second = str;
    printf("Original string :%s\n", str);

    //memcpy(first + 8, first, 10);
    //printf("memcpy overlap : %s\n ", str);

    ft_memmove(second + 8, first, 20);
    printf("memmove overlap : %s\n ", str);


	char destination[20] = "World1";
	char string[] = "Hello2323";
	printf("dest before: %s\n", destination);
	ft_memmove(destination, string, 5);
	printf("dest after: %s\n", destination);

	int destination1[20] = {0,0,0,0};
	int array[] = {1,2,3,4};
	printf("dest before: ");
	for(int i  = 0; i < 4; i++){
		printf("%d", destination1[i]);
	}
	printf("\n");
	ft_memmove(destination1, array, 2 * sizeof(int));
	printf("dest after: ");
	for(int i  = 0; i < 4; i++){
		printf("%d", destination1[i]);
	}

    return 0;
}*/
