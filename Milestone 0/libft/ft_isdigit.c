/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 11:09:09 by lalkhati          #+#    #+#             */
/*   Updated: 2025/08/19 15:42:09 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int chara)
{
	if (!(chara >= 48 && chara <= 57))
		return (0);
	else
		return (2048);
}

/*#include <stdio.h>
#include <ctype.h>

int main()
{
	printf("%d\n", ft_isdigit('A'));
	printf("%d\n", ft_isdigit('.'));
	printf("%d\n", ft_isdigit('9'));
	printf("%d\n", ft_isdigit('%'));
	printf("%d\n", ft_isdigit('0'));
	return 0;
}*/
