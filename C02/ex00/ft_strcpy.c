/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 14:47:50 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 19:04:26 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/* 
#include <stdio.h>

int	main(void)
{
	char	src[] = "Vamos";
	char	dest[10] = "teste";
	char	*str;
	
	printf ("%s\n", src);
	printf ("%s\n", dest);
	str = ft_strcpy(dest, src);
	printf ("%s\n", src);
	printf ("%s\n", str);
} */