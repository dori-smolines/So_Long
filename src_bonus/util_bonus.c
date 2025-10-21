/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   util_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/06 11:02:05 by smolines          #+#    #+#             */
/*   Updated: 2024/07/15 17:52:47 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

int	strlen_line(char *s)
{
	int	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i] != '\0')
	{
		if (s[i] != '\n')
			i++;
		else
			return (i);
	}
	return (i);
}

// copie une chaine avec malloc sur la copie
char	*ft_strndup(char *src, int size)
{
	char	*src2;
	int		i;

	src2 = (char *)malloc(sizeof(char) * (size + 1));
	if (src2 == NULL)
		return (0);
	i = 0;
	while (i < size)
	{
		src2[i] = src[i];
		i++;
	}
	src2[i] = '\0';
	return (src2);
}

// initialise la structure map de depart
t_mapdef	*map_init(t_mapdef *map)
{
	map->tab = NULL;
	map->tabcpy = NULL;
	map->length = 0;
	map->width = 0;
	map->dimensions.x = 0;
	map->dimensions.y = 0;
	map->nb_e = 0;
	map->nb_p = 0;
	map->nb_m = 0;
	map->collectible = 0;
	map->collected = 0;
	map->start.x = 0;
	map->start.y = 0;
	map->exit.x = 0;
	map->exit.y = 0;
	map->img_heigth = 60;
	map->img_width = 60;
	map->start_position.x = 0;
	map->start_position.y = 0;
	map->m_pos.x = 0;
	map->m_pos.y = 0;
	map_init_suite(map);
	return (map);
}

t_mapdef	*map_init_suite(t_mapdef *map)
{
	map->mlx_ptr = NULL;
	map->win_ptr = NULL;
	map->img_ptr1 = NULL;
	map->img_ptr0 = NULL;
	map->img_ptre = NULL;
	map->img_ptreb = NULL;
	map->img_ptrp = NULL;
	map->img_ptrpu = NULL;
	map->img_ptrpr = NULL;
	map->img_ptrpl = NULL;
	map->img_ptrc = NULL;
	map->img_ptrd = NULL;
	map->img_ptrm = NULL;
	map->point_e = 0;
	map->count_move = 0;
	map->win_length = 0;
	map->win_width = 0;
	return (map);
}

void	nb_movements(t_mapdef *map)
{
	char	*move;
	char	*affich;

	move = ft_itoa(map->count_move);
	affich = ft_strjoin("Nombre de mouvements : ", move);
	mlx_string_put(map->mlx_ptr, map->win_ptr, 40, 20, 99999, affich);
	free(move);
	free(affich);
}
