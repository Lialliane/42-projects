/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 15:22:08 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/25 15:18:53 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int arg_count, char **args)
{
	t_stacks	s;
	int			*sorted_stack;

	s.size_a = arg_count - 1;
	s.size_b = 0;
	if (arg_count == 1)
		return (0);
	else
		initialise_args(args, &s);
	is_dup(&s);
	if (is_sorted(s.a, s.size_a))
		free_all(2, s.a, s.b);
	sorted_stack = NULL;
	preprocess_sort(&sorted_stack, &s);
	normalise(sorted_stack, &s);
	if (s.size_a == 3)
		sort_3(&s, 0);
	else if (s.size_a == 4 || s.size_a == 5)
		sort_4_5(&s);
	else
		radix_sort(&s);
	free_all(3, s.a, s.b, sorted_stack);
}

void	sort_4_5(t_stacks *s)
{
	int	range;
	int	j;
	int	i;

	range = s->size_a - 3;
	i = 0;
	s->size_b = 0;
	while (range != s->size_b)
	{
		j = 0;
		while (j < range)
		{
			if (s->a[0] == j)
				pb(s);
			j++;
		}
		if (range != s->size_b && i < s->size_a - 1)
			ra(s);
		i++;
	}
	sort_3(s, range);
	if (s->size_b == 2 && s->b[0] < s->b[1])
		sb(s);
	while (s->size_b > 0)
		pa(s);
}

void	sort_3(t_stacks *s, int min)
{
	while (!is_sorted(s->a, s->size_a))
	{
		if (s->a[0] == min + 2)
			ra(s);
		if (s->a[1] == min + 0)
			sa(s);
		if (s->a[1] == min + 2)
			rra(s);
	}
}
