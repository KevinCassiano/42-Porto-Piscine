/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 18:08:35 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/28 22:04:50 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (src[i] && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}
/* #include <stdio.h>

int	main(void)
{
	char	src[] = "Vai Corinthians!";
	char	dest[10];
	char	*str;
	
	printf ("Source: %s\n", src);
	printf ("Position 3 dest: %c\n", dest[3]);
	printf ("Position 4 dest: %c\n", dest[4]);
	printf ("Position 5 dest: %c\n", dest[5]);
	printf ("Position 6 dest: %c\n", dest[6]);
	printf ("Position 7 dest: %c\n", dest[7]);
	str = ft_strncpy(dest, src + 13, 5);
	printf ("Dest value: %s\n", str);
	printf ("Position 3 dest: %c\n", dest[3]);
	printf ("Position 4 dest: %c\n", dest[4]);
	printf ("Position 5 dest: %c\n", dest[5]);
	printf ("Position 6 dest: %c\n", dest[6]);
	printf ("Position 7 dest: %c\n", dest[7]);
} */