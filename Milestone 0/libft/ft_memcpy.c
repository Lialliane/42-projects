/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 14:33:41 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:53:40 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t num)
{
	size_t			i;
	unsigned char	*destination;
	unsigned char	*source;

	destination = (unsigned char *) dest;
	source = (unsigned char *) src;
	i = 0;
	while (i < num)
	{
		destination[i] = source[i];
		i++;
	}
	return (dest);
}

/*#include <stdio.h>
#include <string.h>

int main(){
	char destination[20] = "World1";
	char string[] = "Hello2323";
	printf("dest before: %s\n", destination);
	memcpy(destination, string, 0);
	printf("dest after: %s\n", destination);

	int destination1[20] = {0,0,0,0};
	int array[] = {1,2,3,4};
	printf("dest before: ");
	for(int i  = 0; i < 4; i++){
		printf("%d", destination1[i]);
	}
	printf("\n");
	ft_memcpy(destination1, array, 4 * sizeof(int));
	printf("dest after: ");
	for(int i  = 0; i < 4; i++){
		printf("%d", destination1[i]);
	}

	return 0;
}*/
