/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 10:33:06 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 09:51:49 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdio.h>

typedef struct s_stacks
{
	int	*a;
	int	*b;
	int	size_a;
	int	size_b;
}	t_stacks;

void	free_all(const int pointer_count, ...);
void	is_valid_num(int arg_count, char **args);
void	num_to_stack(char **args, t_stacks *s);
int		is_sorted(int *stack, int length);
void	is_dup(t_stacks *s);
long	ft_atol(const char *str);
void	swap(int *stack, int size);
void	push(int *from, int *to, int *size_from, int *size_to);
void	rotate(int *stack, int size, char direction);
int		get_max(int *stack, int length);
int		skip_bit(t_stacks *s, int bit, int length);
int		check_current_line(int length, t_stacks *s,
			int bit_pos, int *rotations);
void	sa(t_stacks *s);
void	sb(t_stacks *s);
void	ss(t_stacks *s);
void	pa(t_stacks *s);
void	pb(t_stacks *s);
void	ra(t_stacks *s);
void	rb(t_stacks *s);
void	rr(t_stacks *s);
void	rra(t_stacks *s);
void	rrb(t_stacks *s);
void	rrr(t_stacks *s);
void	preprocess_sort(int **sorted_stack, t_stacks *s);
void	normalise(int *sorted_stack, t_stacks *s);
void	radix_sort(t_stacks *s);
int		column_the_same(int *stack, int bit_position, int size);
int		are_0_on_top(int *stack, int bit_position, int size);
int		rotation_expense(int *stack, int bit_position,
			int size, int number_of_rotations);
void	sort_4_5(t_stacks *s);
void	sort_3(t_stacks *s, int min);
void	initialise_args(char **args, t_stacks *s);
int		arr_length(char **nums);

#endif
