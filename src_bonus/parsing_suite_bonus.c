/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_suite_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 15:49:31 by smolines          #+#    #+#             */
/*   Updated: 2024/07/16 11:15:23 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

// verifie que la map est bordee de murs
//verifie que la map ne soit pas trop grande
void	verif_wall(char **tab, t_point dim)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (dim.x > 32)
		ft_error_tab(11, tab);
	if (dim.y > 16)
		ft_error_tab(11, tab);
	while (i < dim.x)
	{
		if ((tab[0][i] != '1') || (tab[dim.y - 1][i] != '1'))
			ft_error_tab(8, tab);
		i++;
	}
	while (j < dim.y)
	{
		if ((tab[j][0] != '1') || (tab[j][dim.x - 1] != '1'))
			ft_error_tab(8, tab);
		j++;
	}
}

// verifie les cas d'erreur de la map : 1 seul E, 1 seul P, au - 1 C
t_mapdef	*pars_map_suite(char **tab, t_point dim, t_mapdef *map)
{
	verif_wall (tab, dim);
	pars_map (tab, dim, map);
	if (map->nb_e > 1)
		ft_error_tab(5, tab);
	if (map->nb_e == 0)
		ft_error_tab(14, tab);
	if (map->nb_p == 0)
		ft_error_tab(13, tab);
	if (map->nb_p > 1)
		ft_error_tab(6, tab);
	if (map->nb_m > 1)
		ft_error_tab(12, tab);
	if (map->collectible == 0)
		ft_error_tab(7, tab);
	return (map);
}

void	parsing(int argc, char **argv, t_mapdef *map)
{
	verif_arg(argc, argv);
	verif_long_map (argv, &map->dimensions.y, &map->dimensions.x);
	map->tab = create_tab(argv, map->dimensions.y, map->dimensions.x);
	map = (pars_map_suite (map->tab, map->dimensions, map));
	map->win_length = map->dimensions.x * 60;
	map->win_width = map->dimensions.y * 60;
	map->tabcpy = copy_map(map->tab, map->dimensions.y, map->dimensions.x);
	floodfill (map, map->start.x, map->start.y);
	verif_floodfill (map, map->dimensions.y, map->dimensions.x);
}
