/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 20:35:23 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/02 20:56:02 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	result;

	result = 1;
	if (nb <= 0)
		return (0);
	while ((result * result) < nb)
		result++;
	if (result * result == nb)
		return (result);
	return (0);
}

/* #include <stdio.h>

int	main(void)
{
	int	a = 16;
	
	printf("Result is %i", ft_sqrt(a));
} */