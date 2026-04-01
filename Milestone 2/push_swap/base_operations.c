/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   base_operations.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 09:50:23 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 09:50:27 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(int *stack, int size)
{
	int	tmp;

	if (size < 2)
		return ;
	tmp = stack[0];
	stack[0] = stack[1];
	stack[1] = tmp;
}

void	push(int *from, int *to, int *size_from, int *size_to)
{
	int	i;

	if (!*size_from)
		return ;
	i = *size_to;
	while (i > 0)
	{
		to[i] = to[i - 1];
		i--;
	}
	to[0] = from[0];
	(*size_to)++;
	i = 0;
	while (i < *size_from - 1)
	{
		from[i] = from[i + 1];
		i++;
	}
	(*size_from)--;
}

// direction s for standard, r for reverse
void	rotate(int *stack, int size, char direction)
{
	int	tmp;
	int	i;

	if (size < 2)
		return ;
	if (direction == 's')
	{
		tmp = stack[0];
		i = -1;
		while (++i < size - 1)
			stack[i] = stack[i + 1];
		stack[size - 1] = tmp;
	}
	else if (direction == 'r')
	{
		tmp = stack[size - 1];
		i = size;
		while (--i > 0)
			stack[i] = stack[i - 1];
		stack[0] = tmp;
	}
}
