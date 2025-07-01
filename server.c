/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/22 02:54:52 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/03/25 20:35:55 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void handler(int signum, siginfo_t *info, void *context)
{
	static char c = 0;
	static int	i = 0;

	(void)context;
	if (signum == SIGUSR2)
	{
		c = (c << 1) | 1;
		i++;
	}
	else
	{
		c = (c << 1) | 0;
		i++;
	}
	if (i == 8)
	{
		if (c == '\0')
			kill(info->si_pid, SIGUSR1);
		write (1, &c, 1);
		i = 0;
		c = 0;
	}
}
	
int	main(int ac, char **av)
{
	(void)av;
	if (ac != 1)
		ft_error("Error, Must have no arguments!");
	else
	{
		struct sigaction sa;
		ft_bzero(&sa, sizeof(sa));
		sa.sa_sigaction = handler;
		sa.sa_flags = SA_SIGINFO;
		sigemptyset(&sa.sa_mask);
		sigaction(SIGUSR1, &sa, NULL);
		sigaction(SIGUSR2, &sa, NULL);
		printf("opening: %d\n", getpid());
		while (1)
		{
			pause();
		}
	}
}