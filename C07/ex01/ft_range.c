/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 21:06:30 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/03 21:37:27 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*a;
	int	i;

	if (min >= max)
		return (NULL);
	a = malloc ((max - (min) + 1) * sizeof(int));
	if (!a)
		return (NULL);
	i = 0;
	while (min <= max)
	{
		a[i] = min++;
		i++;
	}
	return (a);
}

/* #include <stdio.h>

int	main(int argc, char **argv)
{
	int	*arr;
	int	min;
	int	max;
	int	i;

	if (argc != 3)
	{
		printf("Uso: %s <min> <max>\n", argv[0]);
		return (1);
	}
	min = atoi(argv[1]);
	max = atoi(argv[2]);
	arr = ft_range(min, max);
	if (!arr)
	{
		printf("ft_range devolveu NULL\n");
		return (1);
	}
	i = 0;
	while (i <= (max - min))
	{
		printf("arr[%d] = %d\n", i, arr[i]);
		i++;
	}
	free(arr);
	return (0);
} */