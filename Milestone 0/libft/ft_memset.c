/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:24:09 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:53:52 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int char_to_fill, size_t num_to_set)
{
	size_t			i;
	char			*char_ptr;
	unsigned char	chara;

	char_ptr = ptr;
	chara = char_to_fill;
	i = 0;
	while (i++ < num_to_set)
	{
		*char_ptr = chara;
		char_ptr++;
	}
	return (ptr);
}

/*#include <stdio.h>
#include <string.h>
int main(){

	char str[50];

   	strcpy(str, "Welcome to Tutorialspoint");
  	puts(str);

	  ft_memset(str, '#', 7);
   	puts(str);

	int arr[10];
	ft_memset(arr, 0, sizeof(arr));

	printf("Array after memset(): ");
	for (int i = 0; i < 10; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");

	char str2[20];
	ft_memset(str2, 'Z', 10);
	printf("String after memset(): %s length is: %lu \n", str2, strlen(str2));

	return 0;
}*/
