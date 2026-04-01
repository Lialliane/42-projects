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

int	main(int arg_count, char **args)
{
	t_data	data;
	int		error;

	ft_bzero(&data, sizeof(t_data));
	error = init_data(&data);
	if (error)
		return (error);
	error = validate_args(&data, arg_count, args);
	if (error)
		return (error);
	data.wind.ptr = mlx_new_window(data.mlx, data.wind.width,
			data.wind.height, "Fract_ol");
	if (!data.wind.ptr)
		return (handle_error(&data, 1));
	mlx_loop_hook(data.mlx, render, &data);
	mlx_hook(data.wind.ptr, KeyPress, KeyPressMask,
		&handle_key_press, &data);
	mlx_hook(data.wind.ptr, DestroyNotify, StructureNotifyMask,
		handle_close_window, &data);
	mlx_mouse_hook(data.wind.ptr, handle_zoom, &data);
	mlx_loop(data.mlx);
	free_all(&data);
	return (0);
}

int	render(t_data *data)
{
	double	x_y[2];
	double	real_imag[2];
	int		itr;

	init_num_coordenates(real_imag, x_y, &itr);
	if (data->wind.ptr)
	{
		while (++x_y[0] < data->wind.width)
		{
			x_y[1] = -1;
			while (++x_y[1] < data->wind.height)
			{
				map_to_complex_plane(data, &real_imag[0], &real_imag[1], x_y);
				itr = calculate_deviance(data, real_imag[0], real_imag[1], 255);
				if (itr == 255)
					put_pixel(&(data->img), x_y[0], x_y[1], rgb_clr(0, 0, 0));
				else
					put_pixel(&(data->img), x_y[0], x_y[1], rgb_clr(
							(itr * 14) % 255, (itr * 7) % 255,
							(itr * 8) % 255));
			}
		}
		mlx_put_image_to_window(data->mlx, data->wind.ptr, data->img.img, 0, 0);
	}
	return (0);
}

void	map_to_complex_plane(t_data *data, double *real,
		double *imaginary, double x_y[2])
{
	double	scale;

	scale = 4.0 / (data->wind.width * data->zoom);
	*real = data->center_x + (x_y[0] - data->wind.width / 2.0) * scale;
	*imaginary = data->center_y + (x_y[1] - data->wind.height / 2.0) * scale;
}

int	calculate_deviance(t_data *data, double realconst,
	double iconst, int maxiterations)
{
	double	current[2];
	double	temp_i;
	double	temp_real;
	int		i;

	init_num_deviance(data, current, realconst, iconst);
	i = -1;
	while (++i < maxiterations)
	{
		temp_i = 2 * current[0] * current[1];
		temp_real = pow(current[0], 2) - pow(current[1], 2);
		if (data->set == 'j')
		{
			current[0] = temp_real + data->constant[0];
			current[1] = temp_i + data->constant[1];
		}
		else
		{
			current[0] = temp_real + realconst;
			current[1] = temp_i + iconst;
		}
		if (pow(current[0], 2) + pow(current[1], 2) > 4)
			break ;
	}
	return (i);
}

int	rgb_clr(uint8_t red, uint8_t green, uint8_t blue)
{
	return (red << 16 | green << 8 | blue);
}
