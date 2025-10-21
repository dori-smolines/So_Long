/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   floodfill_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/16 22:21:36 by smolines          #+#    #+#             */
/*   Updated: 2024/07/15 17:51:30 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

// verifie un chemin d"acces valide
void	floodfill(t_mapdef *map, int i, int j)
{
	int	collectible;

	collectible = 0;
	if ((i < 0) || (i > map->dimensions.x) || (j < 0)
		|| (j > map->dimensions.y))
		return ;
	if (map->tabcpy[j][i] == '1' || map->tabcpy[j][i] == 'F')
		return ;
	if ((map->tabcpy[j][i] == '0') || (map->tabcpy[j][i] == 'P')
		|| (map->tabcpy[j][i] == 'E') || (map->tabcpy[j][i] == 'M'))
	{
		map->tabcpy[j][i] = 'F';
	}
	if (map->tabcpy[j][i] == 'C')
	{
		collectible++;
		map->tabcpy[j][i] = 'F';
	}
	floodfill (map, i + 1, j);
	floodfill (map, i - 1, j);
	floodfill (map, i, j + 1);
	floodfill (map, i, j - 1);
}

// verifie qu'il ne reste aucun E, 
void	verif_floodfill(t_mapdef *map, int width, int length)
{
	int	i;
	int	j;

	j = 0;
	while (j < width)
	{
		i = 0;
		while (i < length)
		{
			if ((map->tabcpy[j][i] != '1') && (map->tabcpy[j][i] != 'F')
				&& (map->tabcpy[j][i] != '0'))
				ft_error_tabcpy(9, map->tab, map->tabcpy);
			i++;
		}
		j++;
	}
}
