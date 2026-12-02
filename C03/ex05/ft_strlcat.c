/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 16:56:46 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 20:52:03 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strlen(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	k;
	unsigned int	sum;

	i = 0;
	j = ft_strlen(dest);
	k = ft_strlen(src);
	if (j >= size)
		return (j + k);
	else
		sum = k + size;
	while (src[i] && (j + i + 1) < size)
	{
		dest[j] = src[i];
		i++;
		j++;
	}
	dest[j] = '\0';
	return (sum);
}
 #include <stdio.h>

int	main(void)
{
	char	src[] = " Corinthians!";
	char	dest[] = "Vai";
	unsigned int	i;
	
	printf("%s\n", src);
	printf("%s\n", dest);
	i = ft_strlcat(dest, src, 10);
	printf("%s\n", dest);
	printf("%i\n", i);
}