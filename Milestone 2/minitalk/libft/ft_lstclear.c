/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/20 13:51:42 by lalkhati          #+#    #+#             */
/*   Updated: 2025/09/02 08:49:23 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*last;

	if (!lst || !(*lst))
		return ;
	last = ft_lstlast(*lst);
	if (*lst != last)
	{
		ft_lstclear(&((*lst)->next), del);
	}
	ft_lstdelone(*lst, del);
	*lst = NULL;
}
