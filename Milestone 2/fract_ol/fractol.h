/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 10:33:06 by lalkhati          #+#    #+#             */
/*   Updated: 2026/03/24 11:31:22 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
#define FRACTOL_H

#include "minilibx-linux/mlx.h"
#include <fcntl.h>
#include "libft/libft.h"
#include <stdio.h>
#include <X11/X.h>
#include <X11/keysym.h>
#include <math.h>

typedef struct s_img
{
	void *img;
	char *addr;
	int bits_per_pixel;
	int line_length;
	int endian;
} t_img;

typedef struct s_wind
{
	int width;
	int height;
	void *ptr;
} t_wind;

typedef struct s_data
{
	void *mlx;
	t_wind wind;
	t_img img;
	double zoom;
	double center_x;
	double center_y;
	double init_z[2];
	double constant[2];
	char set;
} t_data;

int handle_key_press(int key, t_data *data);
int render(t_data *data);
int handle_close_window(t_data *data);
void map_to_complex_plane(t_data *data, double *real,
						  double *i, double x_y[2]);
int calculate_deviance(t_data *data, double realconst,
					   double iconst, int maxiterations);
int rgb_clr(uint8_t red, uint8_t green, uint8_t blue);
void free_all(t_data *data);
void put_pixel(t_img *data, int x, int y, int color);
int handle_zoom(int button, int x, int y, t_data *data);
int init_data(t_data *data);
void init_num_coordenates(double real_imaginary[2],
						  double x_y[2], int *iterations);
void init_num_deviance(t_data *data, double current[2],
					   double realconst, double iconst);
int handle_error(t_data *data, int error_num);
double ft_atof(const char *str);
int validate_args(t_data *data, int arg_count,
				  char **args);
int validate_mandelbrot(int arg_count, char **args,
						double init_z[2], t_data *data);
int validate_julia(int arg_count, char **args,
				   double constant[2], t_data *data);
int is_valid_num(int arg_count, char **args);

#endif
