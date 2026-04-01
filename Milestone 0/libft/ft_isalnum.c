/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 12:00:51 by lalkhati          #+#    #+#             */
/*   Updated: 2025/08/19 15:39:09 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(int chara)
{
	if (!((chara >= 65 && chara <= 90)
			|| (chara >= 97 && chara <= 122)
			|| (chara >= 48 && chara <= 57)))
		return (0);
	else
		return (8);
}

/*#include <stdio.h>
#include <ctype.h>

int main()
{
	printf("%d\n", isalnum('a'));
	printf("%d\n", isalnum('.'));
	printf("%d\n", isalnum('\0'));
	printf("%d\n", isalnum('^'));
	printf("%d\n", isalnum('z'));
	return 0;
}*/
