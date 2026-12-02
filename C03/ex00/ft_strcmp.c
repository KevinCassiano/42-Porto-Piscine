/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 22:17:03 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 19:44:07 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] || s2[i])
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (0);
}
/* 
#include <stdio.h>

int	main(void)
{	
	char	s1[] = "Teste";
	char	s2[] = "teste";
	int t;
	
	t = ft_strcmp(s1, s2);
	printf("%i\n", t);
} */