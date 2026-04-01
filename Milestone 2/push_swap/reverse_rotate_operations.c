/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate_operations.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 09:51:09 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 09:51:11 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_stacks *s)
{
	rotate(s->a, s->size_a, 'r');
	ft_printf("rra\n");
}

void	rrb(t_stacks *s)
{
	rotate(s->b, s->size_b, 'r');
	ft_printf("rrb\n");
}

void	rrr(t_stacks *s)
{
	rotate(s->a, s->size_a, 'r');
	rotate(s->b, s->size_b, 'r');
	ft_printf("rrr\n");
}
