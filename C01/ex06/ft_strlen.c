/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 19:33:41 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 18:58:08 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[++i]);
	return (i);
}

#include <stdio.h>
int	main(void)
{
	char	str[] = "Vamos Brasil";
	int i;
	
	i = ft_strlen(str);
	printf("%i", i);
}
