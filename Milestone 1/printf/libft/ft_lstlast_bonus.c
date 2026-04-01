/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 13:48:03 by lalkhati          #+#    #+#             */
/*   Updated: 2025/08/20 13:48:56 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*temp_ptr;

	temp_ptr = lst;
	while (temp_ptr)
	{
		if (temp_ptr->next == NULL)
			return (temp_ptr);
		temp_ptr = temp_ptr->next;
	}
	return (NULL);
}
