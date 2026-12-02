/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 19:10:10 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/29 14:29:12 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < size - 1)
	{
		if (src[i])
		{
			dest[i] = src[i];
			i++;
		}
		else if (i < size)
		{
			dest[i] = '\0';
			return (i);
		}
	}
	dest[i] = '\0';
	while (src[i])
		i++;
	return (i);
}
/* 
#include <stdio.h>

int	main(void)
{
	char	src[] = "Vamos Brasil";
	char	dest[3];
	unsigned int	j;
	
	printf ("%s\n", src);
	printf ("%s\n", dest);
	j = ft_strlcpy(dest, src, 3);
	printf ("%s\n", src);
	printf ("%s\n", dest);
	printf ("%i", j);
}  */