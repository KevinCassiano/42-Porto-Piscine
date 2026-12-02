/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/04 18:46:41 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/04 22:26:34 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen_nnull(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_strcpy_index(int i, char *dest, char *src)
{
	int	j;

	j = 0;
	while (src[j])
	{
		dest[j + i] = src[j];
		j++;
	}
	return (j + i);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		j;
	char	*dest;
	int		msize;

	i = size;
	msize = 0;
	while (i > 0)
	{
		msize += ft_strlen_nnull(strs[i - 1]);
		i--;
	}
	dest = malloc((msize + (ft_strlen_nnull(sep) * (size - 1))) + 1);
	i = 0;
	j = 0;
	while (i < size)
	{
		j = ft_strcpy_index(j, dest, strs[i]);
		if (i < size - 1)
			j = ft_strcpy_index(j, dest, sep);
		i++;
	}
	dest[i + j] = '\0';
	return (dest);
}

/* #include <stdio.h>

int main(void)
{
    char *tab[] = {"Vai", "Corinthians", "!!!"};
    char *sep = " ";
    char *res;

	//printf("%s\n", tab[2]);
    res = ft_strjoin(3, tab, sep);
    printf("%s\n", res);
    free(res);
    return 0;
} */