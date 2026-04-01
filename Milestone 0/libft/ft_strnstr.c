/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 13:16:01 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:55:37 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *str, const char *to_find, size_t n)
{
	size_t	i;
	size_t	j;

	if (to_find[0] == '\0')
		return ((char *) str);
	i = 0;
	while (str[i] && i < n)
	{
		if (str[i] == to_find[0])
		{
			j = 0;
			while (to_find[j] && i + j < n)
			{
				if (str[i + j] != to_find[j])
				{
					break ;
				}
				j++;
			}
			if (to_find[j] == '\0')
				return ((char *) &str[i]);
		}
		i++;
	}
	return (NULL);
}

/*#include <string.h>

int main()
{
	char string1[] = "The rain in Spain falls mainly on the plains";
	char string2[] = "an";
	if(ft_strnstr(string1, string2, strlen(string1)) != NULL)
		printf("Position is: %p, which writes: %s ",
		ft_strnstr(string1, string2, strlen(string1)),
		 ft_strnstr(string1, string2, strlen(string1)));
	else
		printf("None found");

	return 0;
}*/
