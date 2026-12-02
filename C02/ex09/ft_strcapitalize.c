/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/11 19:13:26 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/11 19:33:35 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// ALPHANUMERIC = 3
// UPCASE = 2
// LOWCASE = 1

int	ft_char_is(char c, int i)
{
	if(((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9')) && i == 3)
		return (1);
	if ((c >= 'A' && c <= 'Z') && i == 2)
		return (1);
	if ((c >= 'a' && c <= 'z') && i == 1)
		return (1);
	return (0);
}

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	if(ft_char_is(str[i], 1))
		str[i] -= 32;
	i++;
	while(str[i])
	{
		if(ft_char_is(str[i], 2) && ft_char_is(str[i - 1], 3))
			str[i] += 32;
		else if(ft_char_is(str[i], 1) && !ft_char_is(str[i - 1], 3))
			str[i] -= 32;
		i++;
	}
	return (str);
}

/* #include <stdio.h>

int	main(void)
{
	//char	str[] = "asdasdasdasd4asdsa 7asd sdsd7dasd asdasd";
	char	str[60] = "hi, how are you? 42words forty-two; fifty+and+one";
	char	*ptr;
	
	printf("%s\n", str);
	ptr = ft_strcapitalize(str);
	printf("%s\n", str);
} */