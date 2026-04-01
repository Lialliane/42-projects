/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:13:38 by lalkhati          #+#    #+#             */
/*   Updated: 2025/08/21 13:20:45 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isprint(int chara)
{
	if (!(chara >= 32 && chara <= 126))
		return (0);
	else
		return (16384);
}

/*#include <stdio.h>
#include <ctype.h>

int main()
{
	printf("%d\n", ft_isprint('\0'));
	printf("%d\n", ft_isprint(33));
	printf("%d\n", ft_isprint(' '));
	printf("%d\n", ft_isprint('\n'));
	printf("%d\n", ft_isprint(127));
	printf("%d\n", ft_isprint('~' + 1));
	return 0;
}*/