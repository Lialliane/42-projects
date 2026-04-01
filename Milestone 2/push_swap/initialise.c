/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialise.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/28 09:50:47 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 09:50:49 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	initialise_args(char **args, t_stacks *s)
{
	int		length;
	char	**nums;

	if (s->size_a == 1)
	{
		nums = ft_split(args[1], ' ');
		if (!nums)
			exit(1);
		length = arr_length(nums);
		s->size_a = length;
		is_valid_num(s->size_a, nums);
		num_to_stack(nums, s);
		while (--length >= 0)
			free(nums[length]);
		free(nums);
	}
	else
	{
		is_valid_num(s->size_a, ++args);
		num_to_stack(args, s);
	}
}

void	normalise(int *sorted_stack, t_stacks *s)
{
	int	i;
	int	j;
	int	*temp_unsorted;

	temp_unsorted = ft_calloc(s->size_a, sizeof(int));
	if (!temp_unsorted)
		free_all(2, s->a, s->b);
	ft_memcpy(temp_unsorted, s->a, s->size_a * sizeof(int));
	i = 0;
	while (i < s->size_a)
	{
		j = 0;
		while (j < s->size_a)
		{
			if (sorted_stack[i] == s->a[j])
			{
				temp_unsorted[j] = i;
				i++;
				break ;
			}
			j++;
		}
	}
	ft_memcpy(s->a, temp_unsorted, s->size_a * sizeof(int));
	free(temp_unsorted);
}

void	preprocess_sort(int **sorted_stack, t_stacks *s)
{
	int	min_index;
	int	i;
	int	j;
	int	temp;

	*sorted_stack = ft_calloc(s->size_a, sizeof(int));
	if (!(*sorted_stack))
		free_all(2, s->a, s->b);
	ft_memcpy(*sorted_stack, s->a, s->size_a * sizeof(int));
	i = 0;
	while (i < s->size_a - 1)
	{
		min_index = i;
		j = i + 1;
		while (j < s->size_a)
		{
			if ((*sorted_stack)[j] < (*sorted_stack)[min_index])
				min_index = j;
			j++;
		}
		temp = (*sorted_stack)[i];
		(*sorted_stack)[i] = (*sorted_stack)[min_index];
		(*sorted_stack)[min_index] = temp;
		i++;
	}
}

void	num_to_stack(char **args, t_stacks *s)
{
	int		i;
	long	temp;

	s->a = ft_calloc(s->size_a, sizeof(int));
	s->b = ft_calloc(s->size_a, sizeof(int));
	i = 0;
	while (i < s->size_a)
	{
		temp = ft_atol(args[i]);
		if (temp > INT_MAX || temp < INT_MIN)
		{
			write(2, "Error\n", 6);
			free_all(2, s->a, s->b);
		}
		(s->a)[i] = temp;
		i++;
	}
}
