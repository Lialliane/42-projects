/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 13:12:42 by lalkhati          #+#    #+#             */
/*   Updated: 2025/08/28 11:16:12 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isascii(int chara)
{
	if (!(chara >= 0 && chara <= 127))
		return (0);
	else
		return (1);
}

/*#include <stdio.h>
#include <ctype.h>

int main()
{
	printf("%d\n", ft_isascii('\0'));
	printf("%d\n", ft_isascii('.'));
	printf("%d\n", ft_isascii('a'));
	printf("%d\n", ft_isascii('\n'));
	printf("%d\n", ft_isascii(127));
	return 0;
}*/
