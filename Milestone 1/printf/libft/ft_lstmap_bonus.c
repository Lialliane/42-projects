/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 13:52:38 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/02 08:52:25 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list_head;
	t_list	*temp;
	t_list	*free_node;
	int		length;
	t_list	*new_node;

	if (!lst)
		return (NULL);
	length = ft_lstsize(lst) - 1;
	new_list_head = ft_lstnew((*f)(lst->content));
	temp = lst->next;
	(*del)(lst->content);
	free(lst);
	while (length--)
	{
		new_node = ft_lstnew((*f)(temp->content));
		if (new_node == NULL)
			return (NULL);
		ft_lstadd_back(&new_list_head, new_node);
		free_node = temp;
		temp = temp->next;
		(*del)(free_node->content);
		free(free_node);
	}
	return (new_list_head);
}
