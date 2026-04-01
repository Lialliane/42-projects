/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:24:09 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:55:22 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

/*#include <stdio.h>
#include <string.h>
int main(){
	char string[] = "Text Text Text";
	char string2[] = "";

	printf("length of string 1 is: %lu \n ", ft_strlen(string));
	printf("length of string 2 is: %lu \n ", ft_strlen(string2));

	printf("%lu \n ", ft_strlen("123"));

	return 0;
}*/
