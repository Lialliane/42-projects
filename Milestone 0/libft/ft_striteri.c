/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/10 15:56:19 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:54:56 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *str, void (*func)(unsigned int, char*))
{
	int	i;

	if (!str || !func)
		return ;
	i = 0;
	while (str[i])
	{
		(*func)(i, &str[i]);
		i++;
	}
}

/*void ft_tolower(unsigned int index , char *chara)
{
	int new_index;
	if (*chara >= 97 && *chara <= 122)
		*chara -= 32;
	if(index)
		new_index = index;
}

#include <string.h>
#include <stdio.h>

int main()
{
	char str[] = "";
	ft_striteri(str, ft_tolower);
	printf("%s", str);
    return 0;
}*/
