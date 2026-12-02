/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/10 21:54:16 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/10 22:20:02 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_combn(int n)
{
	char	a;
	char	limite;

	a = 0;
	limite = 10 - n;
	while (n > 1 && a < limite)
	{
		ft_print_combn(n - 1);
		a++;
	}
	ft_putchar(n + '0');
}

int	main(void)
{
	ft_print_combn(3);
}