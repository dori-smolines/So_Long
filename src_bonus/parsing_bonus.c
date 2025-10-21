/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/11 15:49:31 by smolines          #+#    #+#             */
/*   Updated: 2024/07/15 20:35:16 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

//compte le nb de exit et renvoie les coordonnees
void	nb_exit(t_mapdef *map, int *i, int *j)
{
	map->nb_e++;
	map->exit.x = *i;
	map->exit.y = *j;
}

//compte le nb de monstres et renvoie les coordonnees
void	nb_monster(t_mapdef *map, int *i, int *j)
{
	map->nb_m++;
	map->m_pos.x = *i;
	map->m_pos.y = *j;
}

//compte le nb de start point et renvoie les coordonnees
void	np_starpoint(t_mapdef *map, int *i, int *j)
{
	map->nb_p++;
	map->start.x = *i;
	map->start.y = *j;
	map->start_position.x = *i;
	map->start_position.y = *j;
}

//// verifie que une ligne de map ne contient que 
////0, 1, C, E, P et recupere la position de P
void	pars_map(char **tab, t_point dim, t_mapdef *map)
{
	int	i;
	int	j;

	j = 0;
	while (j < dim.y)
	{
		i = 0;
		while (i < dim.x)
		{
			if (tab[j][i] == 'C')
				map->collectible++;
			else if (tab[j][i] == 'E')
				nb_exit(map, &i, &j);
			else if (tab[j][i] == 'M')
				nb_monster(map, &i, &j);
			else if (tab[j][i] == 'P')
				np_starpoint(map, &i, &j);
			else if ((tab[j][i] != '0') && (tab[j][i] != '1'))
				ft_error_tab(3, map->tab);
			i++;
		}
		j++;
	}
}
