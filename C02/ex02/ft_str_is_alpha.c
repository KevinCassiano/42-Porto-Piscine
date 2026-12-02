/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 19:42:12 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 19:10:02 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_char_is_alpha(char c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'))
		return (1);
	return (0);
}

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (ft_char_is_alpha(str[i]))
			i++;
		else
			return (0);
	}
	return (1);
}

/* #include <stdio.h>
int	main(void)
{
	char	str[] = "Teste";
	int	resultado;

	resultado = ft_str_is_alpha(str);
 	if (resultado == 0)
	{
		printf("A non alphabetic character was encountered\n");
		printf("Return was: %i\n", resultado);
	}
	else if (resultado == 1)
	{
		printf("The string has only alphabetic or null characters\n");
		printf("Return was: %i\n", resultado);
	}
	return (0);
} */