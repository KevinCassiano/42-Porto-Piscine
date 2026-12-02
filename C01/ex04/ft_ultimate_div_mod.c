/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 18:18:48 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/25 18:28:29 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_div_mod(int *a, int*b)
{
	int	result;
	int	mod;

	result = *a / *b;
	mod = *a % *b;
	*a = result;
	*b = mod;
}
/*
#include <stdio.h>

int	main(void)
{
	int	varA;
	int	varB;
	int	*a;
	int	*b;

	varA = 13;
	varB = 2;
	a = &varA;
	b = &varB;
	
//	Variable values before operation	
	printf("Value of a: %d\n", varA);
	printf("Value of b: %d\n", varB);
	ft_ultimate_div_mod(a, b);
//	Results
	printf("a/b is: %d\n", varA);
	printf("module is: %d\n", varB);
}
*/