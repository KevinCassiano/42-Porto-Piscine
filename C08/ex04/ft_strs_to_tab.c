/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strs_to_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 20:31:11 by kdas-nev          #+#    #+#             */
/*   Updated: 2026/08/10 11:46:24 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "ft_stock_str.h"

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		i;
	char	*dest;

	i = 0;
	dest = malloc(ft_strlen(src) + 1);
	if (!dest)
		return (NULL);
	while (src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}

void	ft_freestr(t_stock_str *ard, int i)
{
	while (i >= 0)
	{
		free((ard + i)->str);
		free((ard + i)->copy);
		i--;
	}
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	int					i;
	struct s_stock_str	*ard;

	ard = malloc(sizeof(t_stock_str) * (ac + 1));
	if (!ard)
		return (NULL);
	i = 0;
	while (i < ac)
	{
		if (!av[i])
			return (NULL);
		(ard + i)->size = ft_strlen(av[i]);
		(ard + i)->str = ft_strdup(av[i]);
		(ard + i)->copy = ft_strdup(av[i]);
		if ((ard + i)->str == NULL || (ard + i)->copy == NULL)
		{
			ft_freestr (ard, i);
			return (NULL);
		}
		i++;
	}
	(ard + i)->str = NULL;
	return (ard);
}

/* #include <stdio.h>
void	print_array(t_stock_str *str)
{
	int	i;

	i = 0;

	// Until reach the null the struct informations are printed
	while (str[i].str != NULL)
	{
		printf("Indice: %d - Size: %d - String: %s - Copy: %s\n",
		i, str[i].size,	str[i].str, str[i].copy);
	       i++;	
	}
	free(str);
}

int	main(int argc, char **argv)
{
	print_array(ft_strs_to_tab(argc, argv));
} */