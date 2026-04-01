/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_push_operations.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 09:51:14 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 09:51:17 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stacks *s)
{
	swap(s->a, s->size_a);
	ft_printf("sa\n");
}

void	sb(t_stacks *s)
{
	swap(s->b, s->size_b);
	ft_printf("sb\n");
}

void	ss(t_stacks *s)
{
	swap(s->a, s->size_a);
	swap(s->b, s->size_b);
	ft_printf("ss\n");
}

void	pa(t_stacks *s)
{
	push(s->b, s->a, &s->size_b, &s->size_a);
	ft_printf("pa\n");
}

void	pb(t_stacks *s)
{
	push(s->a, s->b, &s->size_a, &s->size_b);
	ft_printf("pb\n");
}
