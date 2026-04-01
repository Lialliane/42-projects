/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 13:52:38 by lalkhati          #+#    #+#             */
/*   Updated: 2025/11/09 11:13:41 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_list_head;
	t_list	*current;
	t_list	*node_to_del;
	int		length;
	t_list	*new_node;

	if (!lst)
		return (NULL);
	length = ft_lstsize(lst) - 1;
	new_list_head = ft_lstnew((*f)(lst->content));
	current = lst->next;
	(*del)(lst->content);
	free(lst);
	while (length--)
	{
		new_node = ft_lstnew((*f)(current->content));
		if (!new_node)
			return (NULL);
		ft_lstadd_back(&new_list_head, new_node);
		node_to_del = current;
		current = current->next;
		(*del)(node_to_del->content);
		free(node_to_del);
	}
	return (new_list_head);
}
