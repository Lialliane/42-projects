/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix_sort_2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 09:50:59 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 09:51:41 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max(int *stack, int length)
{
	int	max;
	int	i;
	int	max_bits;

	i = 0;
	max_bits = 0;
	max = stack[0];
	while (i < length)
	{
		if (stack[i] > max)
			max = stack[i];
		i++;
	}
	while ((max >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

int	rotation_expense(int *stack, int bit_position,
		int size, int number_of_rotations)
{
	int	remaining_1s;

	if (((stack[0] >> bit_position) & 1) == 0)
		return (0);
	remaining_1s = size - number_of_rotations;
	if (remaining_1s > number_of_rotations)
		return (1);
	else
		return (0);
}
