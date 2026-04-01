/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 13:44:13 by lalkhati          #+#    #+#             */
/*   Updated: 2025/08/20 13:45:55 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*temp_ptr;
	int		length;

	temp_ptr = lst;
	length = 0;
	while (temp_ptr)
	{
		length++;
		temp_ptr = temp_ptr->next;
	}
	return (length);
}
