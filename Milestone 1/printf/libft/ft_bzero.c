/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/06 15:34:30 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:57:00 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *ptr, size_t num_to_set)
{
	size_t	i;
	char	*char_ptr;

	char_ptr = ptr;
	i = 0;
	while (i++ < num_to_set)
	{
		*char_ptr = '\0';
		char_ptr ++;
	}
}
