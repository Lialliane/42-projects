/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:10:17 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:49:52 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"


void	*ft_calloc(size_t num, size_t size)
{
	size_t	i;
	char	*ptr;
	char	*temp;

	if (size && num > SIZE_MAX / size)
		return (NULL);
	if (num == 0 || size == 0)
	{
		temp = malloc(1);
		if (!temp)
			return (NULL);
		return (temp);
	}
	ptr = (char *) malloc(num * size);
	if (ptr == NULL)
		return (NULL);
	i = 0;
	while (i < num * size)
	{
		ptr[i] = 0;
		i++;
	}
	return ((void *) ptr);
}

/*
#include <stdio.h>
#include <string.h>
int main(){
	int n = 5;
   	int *array = (int*)ft_calloc(n, sizeof(int));

   if (array == NULL) {
      printf("Memory allocation failed!\n");
      return 1;
   }

   printf("Array elements after calloc: ");
   for (int i = 0; i < n; i++) {
      printf("%d ", array[i]);
   }
   printf("\n");
   free(array);


   	int n1 = 10;
	char *string = (char *)ft_calloc(n1, sizeof(char));

   	if (string == NULL) {
      	printf("Memory allocation failed!\n");
      	return 1;
   	}

   printf("string after calloc: %s", string);
   free(string);
   return 0;
}*/

/*#include <stdio.h>
#include <string.h>
#include <unistd.h>
int main()
{
	char *str = (char *)calloc(30, 1);
	int i = 0;

    if (!str)
        write(1, "NULL", 4);
    else
	{
		while(i++ < 30)
        	printf("%s ", str[i] == '\0'? "0": "N");
	}
	free(str);

	return 0;
}*/
