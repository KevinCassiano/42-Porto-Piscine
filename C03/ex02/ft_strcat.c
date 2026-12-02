/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/28 22:56:10 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/07/28 23:06:25 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i])
		i++;
	while (src[j])
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}
/* #include <stdio.h>

int	main(void)
{
	char	src[] = " Corinthians!";
	char	dest[] = "Vai";
	char	*ptr;
	
	printf("%s\n", src);
	printf("%s\n", dest);
	ptr = ft_strcat(dest, src);
	printf("%s\n", dest);
} */