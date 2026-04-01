/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 09:50:53 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 09:50:56 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	radix_sort(t_stacks *s)
{
	int	bit_pos;
	int	length;
	int	max_bits;
	int	rotations;

	bit_pos = 0;
	max_bits = get_max(s->a, s->size_a);
	length = s->size_a;
	while (bit_pos < max_bits)
	{
		if (is_sorted(s->a, s->size_a))
			return ;
		if (skip_bit(s, bit_pos, length))
		{
			bit_pos++ ;
			continue ;
		}
		rotations = 0;
		if (check_current_line(length, s, bit_pos, &rotations))
			return ;
		while (s->size_b > 0)
			pa(s);
		bit_pos++;
	}
}

int	skip_bit(t_stacks *s, int bit, int length)
{
	if (column_the_same(s->a, bit, length))
		return (1);
	if (are_0_on_top(s->a, bit, length))
		return (1);
	return (0);
}

int	check_current_line(int length, t_stacks *s, int bit_pos, int *rotations)
{
	int	i;

	i = -1;
	while (++i < length)
	{
		if (column_the_same(s->a, bit_pos, length) && *rotations)
		{
			if (rotation_expense(s->a, bit_pos, s->size_a, *rotations))
			{
				while ((*rotations)-- > 0)
					rra(s);
				return (0);
			}
		}
		if ((s->a[0] >> bit_pos) & 1)
		{
			ra(s);
			(*rotations)++ ;
			if (is_sorted(s->a, s->size_a) && s->size_a == length)
				return (1);
		}
		else
			pb(s);
	}
	return (0);
}

int	column_the_same(int *stack, int bit_position, int size)
{
	int	i;
	int	current;

	i = 0;
	current = (stack[i++] >> bit_position) & 1;
	while (i < size)
	{
		if (((stack[i] >> bit_position) & 1) != current)
			return (0);
		i++;
	}
	return (1);
}

int	are_0_on_top(int *stack, int bit_position, int size)
{
	int	i;
	int	reached_1s;

	if ((stack[0] >> bit_position) & 1)
		return (0);
	reached_1s = 0;
	i = 0;
	while (i < size)
	{
		if (((stack[i] >> bit_position) & 1) == 0 && reached_1s)
			return (0);
		else if (((stack[i] >> bit_position) & 1) == 1)
			reached_1s++;
		i++;
	}
	return (1);
}
