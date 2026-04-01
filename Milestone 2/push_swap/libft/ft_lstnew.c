/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 13:38:51 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:57:58 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*list_node;

	list_node = malloc(sizeof(t_list));
	if (!list_node)
		return (NULL);
	list_node->next = NULL;
	list_node->content = content;
	return (list_node);
}
