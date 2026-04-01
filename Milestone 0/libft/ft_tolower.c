/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 15:34:57 by lalkhati          #+#    #+#             */
/*   Updated: 2025/08/20 13:33:55 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int chara)
{
	if (chara >= 65 && chara <= 90)
		return (chara + 32);
	return (chara);
}

/*#include <stdio.h>
#include <ctype.h>

int main(){
	printf("char %c in lowercase: %c\n",'C', tolower('C'));
	printf("char %c in lowercase: %c\n",'Z', tolower('Z'));
	printf("char %c in lowercase: %c\n",'!', tolower('!'));
	printf("char %c in lowercase: %c\n",'a', tolower('a'));
	printf("char %c in lowercase: %c\n",'8', tolower('8'));
	return 0;
}*/