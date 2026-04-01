/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 14:56:49 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:45:29 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(const char *str)
{
	int	minus;
	int	result;

	minus = 1;
	result = 0;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-')
	{
		minus *= -1;
		str++;
	}
	else if (*str == '+')
		str++;
	while (*str >= '0' && *str <= '9')
	{
		result = result * 10 + (*str - 48);
		str++;
	}
	return (result * minus);
}

/*#include <stdlib.h>
int main(){

	char string1[] = "42";
	char string[] = "-hello wolrd!";
	char string2[] = "\t\t\t123abc";
	char string3[] = "     -123abc";
	char string4[] = "";
	char string5[] = "       \r-123 4ab567";
	char string6[] = "+9876-4ab567              ";

	printf("num of string %s is %d \n",string, atoi(string));
	printf("num of string %s is %d \n",string1, atoi(string1));
	printf("num of string %s is %d \n",string2, atoi(string2));
	printf("num of string %s is %d \n",string3, atoi(string3));
	printf("num of string %s is %d \n",string4, atoi(string4));
	printf("num of string %s is %d \n",string5, atoi(string5));
	printf("num of string %s is %d \n",string6, atoi(string6));

	return 0;
}*/
