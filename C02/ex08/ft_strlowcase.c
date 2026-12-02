/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 22:03:20 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 19:34:48 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
			str[i] += 32;
		i++;
	}
	return (str);
}
/* #include <stdio.h>
int	main(void)
{
	char	str[] = "TeStE 1, fUncIOnA?";
//	char	str[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
	char	*str2;

	printf("%s\n", str);
	str2 = ft_strlowcase(str);
	printf("%s\n", str);
} */