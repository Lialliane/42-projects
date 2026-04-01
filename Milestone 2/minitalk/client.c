/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 15:22:08 by lalkhati          #+#    #+#             */
/*   Updated: 2026/03/24 11:32:05 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include <signal.h>
#include <unistd.h>
#include <sys/types.h>

int send_value(pid_t server_pid, char **args);
int is_valid_num(char *string);
int print_error(int error);
void ack_handler(int signal);
volatile sig_atomic_t g_server_ack = 0;

int main(int arg_count, char **args)
{
	pid_t server_pid;
	int result;

	signal(SIGUSR2, ack_handler);
	if (arg_count != 3)
		return (print_error(1));
	if (!is_valid_num(args[1]))
		return (print_error(2));
	server_pid = ft_atoi(args[1]);
	if (server_pid <= 0 || kill(server_pid, 0) == -1)
		return (print_error(3));
	result = send_value(server_pid, args);
	return (result);
}

int send_value(pid_t server_pid, char **args)
{
	int i;
	int j;
	int error;

	i = -1;
	while (args[2][++i])
	{
		j = 8;
		error = 0;
		while (--j >= 0)
		{
			if (((args[2][i] >> j) & 1) == 0)
				error = kill(server_pid, SIGUSR1);
			else
				error = kill(server_pid, SIGUSR2);
			if (error)
				return (print_error(3));
			while (!g_server_ack)
				usleep(50);
			g_server_ack = 0;
		}
	}
	return (0);
}

int print_error(int error)
{
	if (error == 1)
		ft_printf("Enter the following to run the program:\n%s",
				  "./client ServerPID Message\n");
	else if (error == 2)
		ft_printf("Invalid PID!\n");
	else if (error == 3)
		ft_printf("Failed to send signal to provided PID.\n");
	return (error);
}

int is_valid_num(char *string)
{
	int i;

	i = 0;
	while (string[i])
	{
		if (!ft_isdigit(string[i]))
			return (0);
		i++;
	}
	return (1);
}

void ack_handler(int signal)
{
	(void)signal;
	g_server_ack = 1;
}
