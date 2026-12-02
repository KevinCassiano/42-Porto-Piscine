/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kdas-nev <kdas-nev@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 13:47:26 by manucarv          #+#    #+#             */
/*   Updated: 2026/07/29 15:06:23 by kdas-nev         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

extern void	ft_putchar(char c);

char	get_char(int linei, int coli, int dimensions[2], char border_chars[7])
{
	int	last_coli;
	int	last_linei;

	last_coli = dimensions[1] - 1;
	last_linei = dimensions[0] - 1;
	if (linei == 0 && coli == 0)
		return (border_chars[0]);
	else if (linei == 0 && coli == last_coli)
		return (border_chars[2]);
	else if
		(
			linei != 0 && linei < last_linei
			&& (coli == 0 || coli == last_coli)
		)
		return (border_chars[3]);
	else if (linei == last_linei && coli == 0)
		return (border_chars[4]);
	else if (linei == last_linei && coli == last_coli)
		return (border_chars[6]);
	else if (linei == 0 || linei == last_linei)
		return (border_chars[1]);
	else
		return (' ');
}

void	rush_all(int dimensions[2], char border_chars[7])
{
	int	linei;
	int	coli;

	linei = 0;
	while (linei < dimensions[0])
	{
		coli = 0;
		while (coli < dimensions[1])
		{
			ft_putchar(get_char(linei, coli, dimensions, border_chars));
			coli++;
		}
		ft_putchar('\n');
		linei++;
	}
}

void	rush(int x, int y)
{
	char	border_chars[7];
	int		dimensions[2];

	if (x <= 0 || y <= 0)
		return ;
	border_chars[0] = 'A';
	border_chars[1] = 'B';
	border_chars[2] = 'C';
	border_chars[3] = 'B';
	border_chars[4] = 'A';
	border_chars[5] = 'B';
	border_chars[6] = 'C';
	dimensions[0] = y;
	dimensions[1] = x;
	rush_all(dimensions, border_chars);
}
