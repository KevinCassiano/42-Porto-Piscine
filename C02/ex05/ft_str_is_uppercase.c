/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 21:37:06 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/28 22:04:36 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_uppercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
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

	resultado = ft_str_is_uppercase(string);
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