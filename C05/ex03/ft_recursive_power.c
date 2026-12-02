/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 19:26:48 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/02 19:40:42 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	int	result;

	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	result = nb;
	if (power > 1)
	{
		power--;
		result *= ft_recursive_power(nb, power);
	}
	return (result);
}

/* #include <stdio.h>

int	ft_atoi(char *str)
{
	int	i;
	int	neg;
	int	total;

	neg = 1;
	i = 0;
	if(str[0] == '-' || str[0] == '+')
	{
		if (str[0] == '-')
			neg *= -1;
		i++;
	}
	total = 0;
	while (str[i] >= '0' && str[i] <= '9')
	{
		total = (total * 10) + (str[i] - '0');
		i++;
	}
	return (total * neg);
}
int	main(int ac, char **av)
{	
	int	a = ft_atoi(av[1]);
	int	b = ft_atoi(av[2]);
	printf("ATOI av[1] is: %i\nATOI av[2] is: %i\n", a, b);
	printf("%s power %s is: %i\n", av[1], av[2], ft_recursive_power(a , b));
} */