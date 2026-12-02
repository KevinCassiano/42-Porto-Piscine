/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 21:52:07 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 19:00:32 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size)
		{
			if (tab[i] < tab[j])
			{
				temp = tab[i];
				tab[i] = tab[j];
				tab[j] = temp;
			}
			j++;
		}
		i++;
	}
}

/* #include <stdio.h>
int	main(void)
{
	int tab[] = {34, 7, 91, 12, 58, 3, 76, 20, 45, 9};

	printf("%d, ", tab[0]);
	printf("%d, ", tab[1]);
	printf("%d, ", tab[2]);
	printf("%d, ", tab[3]);
	printf("%d, ", tab[4]);
	printf("%d, ", tab[5]);
	printf("%d, ", tab[6]);
	printf("%d, ", tab[7]);
	printf("%d, ", tab[8]);
	printf("%d, ", tab[9]);
	printf("\n");
	ft_sort_int_tab(tab, 10);
	printf("%d, ", tab[0]);
	printf("%d, ", tab[1]);
	printf("%d, ", tab[2]);
	printf("%d, ", tab[3]);
	printf("%d, ", tab[4]);
	printf("%d, ", tab[5]);
	printf("%d, ", tab[6]);
	printf("%d, ", tab[7]);
	printf("%d, ", tab[8]);
	printf("%d, ", tab[9]);
	return(0);
} */