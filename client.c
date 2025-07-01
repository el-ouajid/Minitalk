/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/22 03:24:25 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/03/26 01:39:00 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"
#include <stdlib.h>

void	send(int pid, char n)
{
	int	i;
	
	i = 8;
	while (i--)
	{
		if (n & (1 << i))
			kill(pid, SIGUSR2);
		else
			kill(pid, SIGUSR1);
		usleep(500);
	}
}

void handle(int signum)
{
	if (signum == SIGUSR1)
		printf("Received\n");
}

int	main(int ac, char **av)
{
	int	pid;
	int	i;

	if (ac != 3)
		ft_error("Error, must be three arguments!");
	else
	{
		if (!av[1][0])
			ft_error("Error, Invalid PID!\n");
		if (!av[2][0])
			ft_error("Error, Invalid PID!\n");
		pid = ft_atoi(av[1]);
		i = 0;
		signal(SIGUSR1, handle);
		while (av[2][i])
		{
			send(pid, av[2][i]);
			i++;
		}
		send(pid, '\0');
		send(pid, '\n');
	}
}
