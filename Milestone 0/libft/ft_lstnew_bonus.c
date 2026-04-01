/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 13:38:51 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/04 15:52:55 by lalkhati         ###   ########.fr       */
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

/*int main(){

	t_list *new = ft_lstnew("wolrd!");
	t_list *new1 = ft_lstnew("hello ");
	t_list *new2 = ft_lstnew("why ");

	printf("inside node is: %s, next is: %s\n",
	(char *) new->content, (new->next == NULL)? "null": "");
	printf("inside node is: %s, next is: %s\n",
	(char *) new1->content, (new1->next == NULL)? "null": "");

	ft_lstadd_front(&new, new1);
	ft_lstadd_front(&new1, new2);

	printf("inside node is: %s, next is: %s\n",
	(char *) new1->content,
	(new1->next->content == NULL)? "null": (char *)  new1->next->content);
	printf("size is: %d \n", ft_lstsize(new2));
	printf("last node content: %s\n", (char *) ft_lstlast(new2)->content);

	t_list *new3 = ft_lstnew("!!!");
	ft_lstadd_back(&new2, new3);
	printf("last node content: %s\n", (char *) ft_lstlast(new2)->content);

	new->next = NULL;
	ft_lstdelone(new3, del);
	printf("last node content: %s\n", (char *) ft_lstlast(new2)->content);

	t_list *new4 = ft_lstnew("1");
	ft_lstadd_back(&new2, new4);

	t_list *new5 = ft_lstnew("2");
	ft_lstadd_back(&new2, new5);

	t_list *new6 = ft_lstnew("3");
	ft_lstadd_back(&new2, new6);
	printf("last node content: %s\n", (char *) ft_lstlast(new2)->content);

	ft_lstclear(&new4, del);
	new->next = NULL;
	printf("last node content: %s\n", (char *) ft_lstlast(new2)->content);

	//ft_lstiter(new2, capitalize_list);

	t_list *anohter_list = ft_lstmap(new2, capitalize_list, del);
	printf("inside node is: %s, next is: %s\n",
	(char *) anohter_list->content, (new->next == NULL)? "null": "exist");
	printf("last node content: %s\n",
	(char *) ft_lstlast(anohter_list)->content);

	return 0;
}*/
