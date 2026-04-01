/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_operations.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 09:51:05 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 09:51:07 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stacks *s)
{
	rotate(s->a, s->size_a, 's');
	ft_printf("ra\n");
}

void	rb(t_stacks *s)
{
	rotate(s->b, s->size_b, 's');
	ft_printf("rb\n");
}

void	rr(t_stacks *s)
{
	rotate(s->a, s->size_a, 's');
	rotate(s->b, s->size_b, 's');
	ft_printf("rr\n");
}
