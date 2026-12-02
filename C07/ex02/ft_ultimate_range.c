/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/03 21:39:33 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/03 22:20:42 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;

	if (min >= max)
	{
		*range = 0;
		return (0);
	}
	*range = malloc ((max - (min)) * sizeof(int));
	if (!*range)
		return (-1);
	i = 0;
	while (min < max)
	{
		range[0][i] = min++;
		i++;
	}
	return (i);
}

/* #include <stdio.h>

int	main(int argc, char **argv)
{
	int	*tab;
	int	size;
	int	i;

	if (argc != 3)
		return (1);
	size = ft_ultimate_range(&tab, atoi(argv[1]), atoi(argv[2]));
	if (size == -1)
		return (1);
	i = 0;
	while (i < size)
	{
		printf("%d\n", tab[i]);
		i++;
	}
	free(tab);
	return (0);
} */