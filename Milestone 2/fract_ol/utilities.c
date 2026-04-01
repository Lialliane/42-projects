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

void	free_all(t_data *data)
{
	if (data->img.img && data->mlx)
		mlx_destroy_image(data->mlx, data->img.img);
	if (data->wind.ptr && data->mlx)
		mlx_destroy_window(data->mlx, data->wind.ptr);
	if (data->mlx)
	{
		mlx_destroy_display(data->mlx);
		free(data->mlx);
	}
	data->img.img = NULL;
	data->wind.ptr = NULL;
	data->mlx = NULL;
}

double	ft_atof(const char *str)
{
	int		minus;
	double	result;
	int		fractions;

	minus = 1;
	result = 0;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			minus *= -1;
		str++;
	}
	fractions = 0;
	while ((*str >= '0' && *str <= '9') || *str == '.' )
	{
		if (fractions)
			fractions++;
		if (*str == '.')
			str += ++fractions;
		result = result * 10 + (*str - 48);
		str++;
	}
	return ((result * minus) / (pow(10, fractions)));
}
