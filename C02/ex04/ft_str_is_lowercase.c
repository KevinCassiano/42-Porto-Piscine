/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 21:34:41 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/28 22:02:59 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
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

	resultado = ft_str_is_lowercase(string);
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