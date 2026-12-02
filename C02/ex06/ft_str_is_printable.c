/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 21:40:04 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/28 22:04:00 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= ' ' && str[i] < 127)
			i++;
		else
			return (0);
	}
	return (1);
}
/* #include <stdio.h>
int	main(void)
{
	char	string[] = "teste";
	int	resultado;

	resultado = ft_str_is_printable(string);
 	if (resultado == 0)
	{
		printf("Return was: %i\n", resultado);
	}
	else if (resultado == 1)
	{
		printf("Return was: %i\n", resultado);
	}
	return (0);
} */