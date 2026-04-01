/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 09:51:27 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 09:51:29 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	is_valid_num(int arg_count, char **args)
{
	int	i;
	int	j;

	i = 0;
	while (i < arg_count)
	{
		j = 0;
		if (args[i][0] == '-' || args[i][0] == '+')
			j++;
		if ((args[i][0] == '-' || args[i][0] == '+') && !args[i][1])
		{
			write(2, "Error\n", 6);
			exit(1);
		}
		while (args[i][j])
		{
			if (!ft_isdigit(args[i][j]))
			{
				write(2, "Error\n", 6);
				exit(1);
			}
			j++;
		}
		i++;
	}
}

void	is_dup(t_stacks *s)
{
	int	i;
	int	j;
	int	result;

	result = 0;
	i = 0;
	while (i < s->size_a)
	{
		j = i + 1;
		while (j < s->size_a)
		{
			if (s->a[i] == s->a[j])
				result = 1;
			j++;
		}
		i++;
	}
	if (result)
	{
		write(2, "Error\n", 6);
		free_all(2, s->a, s->b);
	}
}

int	is_sorted(int *stack, int length)
{
	int	i;
	int	j;

	i = 0;
	while (i < length)
	{
		j = i + 1;
		while (j < length)
		{
			if (stack[i] > stack[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}
