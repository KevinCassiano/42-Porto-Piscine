/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 20:35:30 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 18:58:55 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	//size--;
	i = -1;
	while (++i < --size)
	{
		temp = tab[i];
		tab[i] = tab[size];
		tab[size] = temp;
	}
}

/* #include <stdio.h>
int	main(void)
{
	int	tab[] = {2, 4, 8, 12, 16};

	printf("%d, ", tab[0]);
	printf("%d, ", tab[1]);
	printf("%d, ", tab[2]);
	printf("%d, ", tab[3]);
	printf("%d, ", tab[4]);
	printf("\n");
	ft_rev_int_tab(tab, 5);
	printf("%d, ", tab[0]);
	printf("%d, ", tab[1]);
	printf("%d, ", tab[2]);
	printf("%d, ", tab[3]);
	printf("%d, ", tab[4]);
	return(0);
} */