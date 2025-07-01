/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 10:07:02 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/03/25 20:28:50 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void ft_error(char *str)
{
	printf("%s", str);
	exit(1);
}

int	ft_atoi(const char *str)
{
	int	i;
	int	res;

	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '-')
		{
			printf("Error, Invalid PID!");
			exit(1);
		}
	if (str[i] == '+')
		i++;
	res = 0;
	while (str[i] && str[i] >= 48 && str[i] <= 57)
	{
		if (res > (INT_MAX - (str[i] - '0')) / 10)
		{
			printf("ERROR, Invalid PID!");
			exit(1);
		}
		res = res * 10 + (str[i] - 48);
		i++;
	}
	if (str[i] != '\0')
		ft_error("Error. Invalid PID!");
	return (res);
}
