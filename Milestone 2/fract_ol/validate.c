/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 15:22:08 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/17 16:01:04 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	validate_args(t_data *data, int arg_count, char **args)
{
	int	i;
	int	error;

	if (arg_count == 1)
		return (handle_error(data, 2));
	if (arg_count > 4)
		return (handle_error(data, 3));
	i = -1;
	while (++i < (int) ft_strlen(args[1]))
		args[1][i] = ft_tolower(args[1][i]);
	error = 0;
	if (!ft_strncmp(args[1], "mandelbrot", sizeof(args[1])))
		error = validate_mandelbrot(arg_count, args, data->init_z, data);
	else if (!ft_strncmp(args[1], "julia", sizeof(args[1])))
		error = validate_julia(arg_count, args, data->constant, data);
	else
		return (handle_error(data, 3));
	return (error);
}

int	validate_mandelbrot(int arg_count, char **args,
	double init_z[2], t_data *data)
{
	if (arg_count > 2)
	{
		if (!is_valid_num(arg_count, args))
			return (handle_error(data, 4));
		init_z[0] = ft_atof(args[2]);
		init_z[1] = 0;
		if (arg_count == 4)
			init_z[1] = ft_atof(args[3]);
	}
	data->set = 'm';
	return (0);
}

int	validate_julia(int arg_count, char **args, double constant[2], t_data *data)
{
	if (arg_count != 4)
		return (handle_error(data, 3));
	if (!is_valid_num(arg_count, args))
		return (handle_error(data, 4));
	constant[0] = ft_atof(args[2]);
	constant[1] = ft_atof(args[3]);
	data->set = 'j';
	return (0);
}

int	is_valid_num(int arg_count, char **args)
{
	int	i;
	int	j;
	int	period_exist;

	i = 2;
	period_exist = 0;
	while (i < arg_count)
	{
		j = 0;
		if (args[i][0] == '-' || args[i][0] == '+')
			j++;
		while (args[i][j])
		{
			if (!ft_isdigit(args[i][j]))
			{
				if (period_exist > 1 || args[i][j] != '.')
					return (0);
				else if (args[i][j] == '.')
					period_exist++;
			}
			j++;
		}
		i++;
	}
	return (1);
}
