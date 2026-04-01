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

int init_data(t_data *data)
{
	data->wind.width = 1600;
	data->wind.height = 800;
	data->zoom = 1;
	data->center_x = 0;
	data->center_y = 0;
	ft_bzero(data->init_z, 2 * sizeof(double));
	ft_bzero(data->constant, 2 * sizeof(double));
	data->mlx = mlx_init();
	if (!data->mlx)
		return (handle_error(data, 1));
	data->img.img = mlx_new_image(data->mlx, data->wind.width,
								  data->wind.height);
	if (!data->img.img)
		return (handle_error(data, 1));
	data->img.addr = mlx_get_data_addr(data->img.img,
									   &(data->img.bits_per_pixel),
									   &(data->img.line_length), &(data->img.endian));
	return (0);
}

// this only exist for norm
void init_num_coordenates(double real_imaginary[2],
						  double x_y[2], int *iterations)
{
	real_imaginary[0] = 0;
	real_imaginary[1] = 0;
	*iterations = 0;
	x_y[0] = -1;
	x_y[1] = -1;
}

void init_num_deviance(t_data *data, double current[2],
					   double realconst, double iconst)
{
	ft_bzero(current, 2 * sizeof(double));
	if (data->set == 'j')
	{
		current[0] = realconst;
		current[1] = iconst;
	}
	else if (data->init_z[0] || data->init_z[1])
	{
		current[0] = data->init_z[0];
		current[1] = data->init_z[1];
	}
}
