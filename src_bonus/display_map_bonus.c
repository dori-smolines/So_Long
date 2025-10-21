/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   display_map_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 21:26:06 by smolines          #+#    #+#             */
/*   Updated: 2024/07/15 20:00:20 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	init_ptr_image(t_mapdef *map)
{
	map->img_ptr1 = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/1.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptr1)
		exit_game_image (map);
	map->img_ptr0 = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/0.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptr0)
		exit_game_image (map);
	map->img_ptre = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/E.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptre)
		exit_game_image (map);
	map->img_ptreb = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/EB.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptreb)
		exit_game_image (map);
	map->img_ptrc = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/C.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptrc)
		exit_game_image (map);
	init_ptr_image_suite(map);
}

void	init_ptr_image_suite(t_mapdef *map)
{
	map->img_ptrp = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/P.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptrp)
		exit_game_image (map);
	map->img_ptrpl = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/Pl.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptrpl)
		exit_game_image (map);
	map->img_ptrpr = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/Pr.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptrpr)
		exit_game_image (map);
	map->img_ptrpu = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/Pu.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptrpu)
		exit_game_image (map);
	map->img_ptrm = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/Monster.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptrm)
		exit_game_image (map);
	map->img_ptrd = mlx_xpm_file_to_image
		(map->mlx_ptr, "image/Dead.xpm", &map->img_width, &map->img_heigth);
	if (!map->img_ptrd)
		exit_game_image (map);
}

void	put_image_suite(t_mapdef *map, int i, int j)
{
	if (map->tab[j][i] == 'U')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptrpu, 60 * i, 60 * j);
	else if (map->tab[j][i] == 'E')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptre, 60 * i, 60 * j);
	else if (map->tab[j][i] == 'B')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptreb, 60 * i, 60 * j);
	else if (map->tab[j][i] == 'C')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptrc, 60 * i, 60 * j);
	else if (map->tab[j][i] == 'M')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptrm, 60 * i, 60 * j);
	else if (map->tab[j][i] == 'D')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptrd, 60 * i, 60 * j);
}

void	put_image(t_mapdef *map, int i, int j)
{
	if (map->tab[j][i] == '1')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptr1, 60 * i, 60 * j);
	else if (map->tab[j][i] == '0')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptr0, 60 * i, 60 * j);
	else if (map->tab[j][i] == 'P')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptrp, 60 * i, 60 * j);
	else if (map->tab[j][i] == 'L')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptrpl, 60 * i, 60 * j);
	else if (map->tab[j][i] == 'R')
		mlx_put_image_to_window(map->mlx_ptr,
			map->win_ptr, map->img_ptrpr, 60 * i, 60 * j);
	else
		put_image_suite(map, i, j);
}

void	map_image(t_mapdef *map)
{
	int	i;
	int	j;

	j = 0;
	while (j < map->dimensions.y)
	{
		i = 0;
		while (i < map->dimensions.x)
		{
			put_image(map, i, j);
			i++;
		}
	j++;
	}
}
