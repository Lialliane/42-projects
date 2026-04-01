/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/07 15:39:54 by lalkhati          #+#    #+#             */
/*   Updated: 2025/08/28 11:57:31 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int chara)
{
	if (chara >= 97 && chara <= 122)
		return (chara - 32);
	return (chara);
}

/*#include <stdio.h>
#include <ctype.h>

int main(){
	printf("char %c in lowercase: %c\n",'c', toupper('c'));
	printf("char %c in lowercase: %c\n",'Z', toupper('Z'));
	printf("char %c in lowercase: %c\n",'!', toupper('!'));
	printf("char %c in lowercase: %c\n",'a', toupper('a'));
	printf("char %c in lowercase: %c\n",'8', toupper('8'));
	return 0;
}*/
