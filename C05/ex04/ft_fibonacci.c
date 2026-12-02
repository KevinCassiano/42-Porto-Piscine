/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 19:53:07 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/02 20:29:46 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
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
	printf("ATOI av[1] is: %i\n", a);
	printf("The value of index %s in fibonacci 
		sequence is: %i\n", av[1], ft_fibonacci(a));
} */