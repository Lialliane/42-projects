/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 15:34:30 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:46:57 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *ptr, size_t num_to_set)
{
	size_t	i;
	char	*char_ptr;

	char_ptr = ptr;
	i = 0;
	while (i++ < num_to_set)
	{
		*char_ptr = '\0';
		char_ptr ++;
	}
}

/*#include <stdio.h>
#include <string.h>
int main(){

	char str[50];

   	strcpy(str, "Welcome to Tutorialspoint");
  	puts(str);

	ft_bzero(str, 7);
	for (int i = 0; i < 50; i++) {
		printf("%c ", str[i]);
	}

	printf("\nstring is: %s ", str);

	int arr[10];
	ft_bzero(arr, sizeof(arr));

	printf("\nArray after memset(): ");
	for (int i = 0; i < 10; i++) {
		printf("%d ", arr[i]);
	}

	return 0;
}*/
