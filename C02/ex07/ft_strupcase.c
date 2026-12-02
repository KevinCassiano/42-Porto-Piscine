/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/27 21:44:27 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 19:35:00 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			str[i] -= 32;
		i++;
	}
	return (str);
}
/* #include <stdio.h>
int	main(void)
{
//	char	str[] = "TeSte 1, fUncIOna?";
//	char	str[] = "abcdefghijklmnopqrstuvwxyz";
	char	*str2;

	printf("%s\n", str);
	str2 = ft_strupcase(str);
	printf("%s\n", str);
} */