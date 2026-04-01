/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lalkhati <lalkhati@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 15:22:08 by lalkhati          #+#    #+#             */
/*   Updated: 2025/12/28 15:22:50 by lalkhati         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#define _POSIX_C_SOURCE 200809L
#include "libft/libft.h"
#include <signal.h>
#include <sys/types.h>

void	signal_handler(int signal, siginfo_t *info, void *context);

int	main(void)
{
	pid_t				server_pid;
	struct sigaction	sa;

	server_pid = getpid();
	sa.sa_sigaction = signal_handler;
	sigemptyset(&sa.sa_mask);
	sa.sa_flags = SA_SIGINFO;
	sigaction(SIGUSR1, &sa, NULL);
	sigaction(SIGUSR2, &sa, NULL);
	ft_printf("Server ID: %d\n", server_pid);
	while (1)
		pause();
}

void	signal_handler(int signal, siginfo_t *info, void *context)
{
	static int	count = 0;
	static char	chara = 0;

	(void)context;
	chara <<= 1;
	if (signal == SIGUSR2)
		chara |= 1;
	count ++;
	if (count == 8)
	{
		write(1, &chara, 1);
		count = 0;
		chara = 0;
	}
	kill(info->si_pid, SIGUSR2);
}
