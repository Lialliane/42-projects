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

void	put_pixel(t_img *data, int x, int y, int color)
{
	char	*dst;
	int		exact_y;
	int		exact_x;

	exact_y = y * data->line_length;
	exact_x = x * (data->bits_per_pixel / 8);
	dst = data-> addr + (exact_x + exact_y);
	*(unsigned int *) dst = color;
}

int	handle_key_press(int key, t_data *data)
{
	if (key == XK_Escape && data->wind.ptr)
		mlx_loop_end(data->mlx);
	return (0);
}

int	handle_close_window(t_data *data)
{
	if (data->wind.ptr)
		mlx_loop_end(data->mlx);
	return (0);
}

//get num, do something based on error type
int	handle_error(t_data *data, int error_num)
{
	if (error_num == 1)
		ft_printf("Program failed to run, please try again!\n");
	else if (error_num == 2)
		ft_printf("%s%s%s%s%s",
			"To run the program, please input the following format:",
			"\n \"Julia\" \"Real Number\" \"Imaginary Number without i\"",
			"\nOR:",
			"\n \"Mandelbrot\"\"Real part of Z's starting point (optional)\"",
			"\"Imaginary part of Z (optional)\"\n");
	else if (error_num == 3)
		ft_printf("%s%s%s%s%s",
			"Invalid input! Please use this format to run the program:",
			"\n \"Julia\" \"Real Number\" \"Imaginary Number without i\"",
			"\nOR:",
			"\n \"Mandelbrot\" \"Real part of Z's starting point (optional)\" ",
			"\"Imaginary part of Z (optional)\"\n");
	else if (error_num == 4)
		ft_printf("%s%s%s%s",
			"Invalid Number! Please make sure of the following:",
			"\n - The real and imaginary part are seperate.",
			"\n - The imaginary part doesn't include the i.",
			"\n - The number has no white spaces.\n");
	free_all(data);
	return (error_num);
}

int	handle_zoom(int button, int x, int y, t_data *data)
{
	double	before_real;
	double	before_i;
	double	after_real;
	double	after_i;
	double	x_y[2];

	x_y[0] = x;
	x_y[1] = y;
	map_to_complex_plane(data, &before_real, &before_i, x_y);
	if (button == 4)
		data->zoom *= 1.3;
	else if (button == 5)
		data->zoom *= 0.7;
	else
		return (0);
	map_to_complex_plane(data, &after_real, &after_i, x_y);
	data->center_x += before_real - after_real;
	data->center_y += before_i - after_i;
	render(data);
	return (0);
}
