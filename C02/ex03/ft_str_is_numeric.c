/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 21:11:50 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/28 22:02:50 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			i++;
		else
			return (0);
	}
	return (1);
}
/* #include <stdio.h>
int	main(void)
{
	char	string[] = "123c45";
	int	resultado;

	resultado = ft_str_is_numeric(string);
 	if (resultado == 0)
	{
		printf("A non numeric character was encountered\n");
		printf("Return was: %i\n", resultado);
	}
	else if (resultado == 1)
	{
		printf("The string has only numerical or null characters\n");
		printf("Return was: %i\n", resultado);
	}
	return (0);
} */