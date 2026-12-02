/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 15:04:40 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/01 16:37:11 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	int	fact;

	if (nb < 0)
		return (0);
	if (nb == 0)
		return (1);
	fact = nb;
	if (nb > 1)
		fact *= ft_recursive_factorial(nb - 1);
	return (fact);
}

/* #include <stdio.h>

int	ft_atoi(char *str)
{
	int	i;
	int	check_negative;
	int	total;

	i = 0;
	check_negative = 1;
	total = 0;
	if (str[i] == '-')
	{
		check_negative *= -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		total = (total * 10) + (str[i] - '0');
		i++;
	}
	return (total * check_negative);
}

int	main(int ac, char **av)
{
	if (ac != 2)
		return (0);
	printf ("%s! is = %i\n", av[1], ft_recursive_factorial(ft_atoi(av[1])));
} */