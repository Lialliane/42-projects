/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 11:09:09 by lalkhati          #+#    #+#             */
/*   Updated: 2025/08/19 15:40:11 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalpha(int chara)
{
	if (!((chara >= 65 && chara <= 90)
			|| (chara >= 97 && chara <= 122)))
		return (0);
	else
		return (1024);
}

/*#include <stdio.h>
#include <ctype.h>

int main()
{
	printf("%d\n", ft_isalpha('A'));
	printf("%d\n", ft_isalpha('.'));
	printf("%d\n", ft_isalpha('1'));
	printf("%d\n", ft_isalpha('z'));
	printf("%d\n", ft_isalpha('g'));
	return 0;
}*/