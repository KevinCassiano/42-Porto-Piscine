/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/30 20:16:02 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/30 20:58:47 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(char *str)
{
	int	i;
	int	check_negative;
	int	total;

	i = 0;
	check_negative = 0;
	total = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			check_negative++;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		total = (total * 10) + (str[i] - '0');
		i++;
	}
	if ((check_negative % 2) == 1)
		total *= -1;
	return (total);
}
/* 
#include <stdio.h>

int	main(void)
{
	char	str[] = "\n\n\n\n\n\n\n---+--+1234ab567";

	printf("%i\n", ft_atoi(str));
} */