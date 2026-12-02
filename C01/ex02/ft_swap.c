/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 17:37:58 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/25 17:53:43 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}
/*
#include <stdio.h>

int main(void)
{
    int valA = 15;
    int valB = 30;
    int *a = &valA;
    int *b = &valB;
        
    printf("Valor de a antes: %d\n", valA);
    printf("Valor de b antes: %d\n", valB);

    ft_swap(a, b);

    printf("Valor de a depois: %d\n", valA);
    printf("Valor de b depois: %d\n", valB);
}
*/