/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/14 15:28:21 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:54:10 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	if (!s)
		return ;
	while (*s)
	{
		write (fd, s++, 1);
	}
	write (fd, &"\n", 1);
}

/*#include <stdio.h>

int main()
{
	ft_putendl_fd("Hello Wherever you are", 0);
    return 0;
}*/
