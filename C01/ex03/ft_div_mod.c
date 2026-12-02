/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 17:55:05 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/25 18:28:07 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}
/*
#include <stdio.h>

int	main(void)
{
	int	a;
	int	b;
	int	ResDiv;
	int	ModDiv;
	int	*div;
	int	*mod;

	a = 13;
	b = 2;
	ResDiv = -10;	//-10 is to ensure the variable will be changed.
	ModDiv = -5;	//-5 is to ensure the variable will be changed.
	div = &ResDiv;
	mod = &ModDiv;
	
//	Variable values before operation	
	printf("Value of a: %d\n", a);
	printf("Value of b: %d\n", b);
	printf("Result Control: %d\n", ResDiv);
	printf("Module Control: %d\n", ModDiv);

	ft_div_mod(a, b, div, mod);
//	Results
	printf("a/b is: %d\n", ResDiv);
	printf("module is: %d\n", ModDiv);
}
*/