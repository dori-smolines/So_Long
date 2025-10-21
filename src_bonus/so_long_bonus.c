/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/06 11:02:22 by smolines          #+#    #+#             */
/*   Updated: 2024/07/15 20:47:03 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	check_wall(t_mapdef *map, int x, int y, char image)
{
	if (map->tab[map->start.y + y][map->start.x + x] == '1')
		return ;
	if (map->tab[map->start.y + y][map->start.x + x] == 'M')
		exit_game_lost(map);
	if (map->tab[map->start.y + y][map->start.x + x] == 'C')
	{
		map->collectible --;
		if (map->collectible == 0)
			map->tab[map->exit.y][map->exit.x] = 'B';
	}
	if (map->tab[map->start.y + y][map->start.x + x] == 'B')
		exit_game_win (map);
	map->tab[map->start.y][map->start.x] = '0';
	if ((map->tab[map->exit.y][map->exit.x] != 'P')
		&& (map->tab[map->exit.y][map->exit.x] != 'B'))
		map->tab[map->exit.y][map->exit.x] = 'E';
	map->tab[map->start.y + y][map->start.x + x] = image;
	map->start.x += x;
	map->start.y += y;
	map->count_move += 1;
	if (map->nb_m > 0)
		if_monster(map, x, y);
	map_image(map);
	nb_movements(map);
}

void	if_monster(t_mapdef *map, int x, int y)
{
	map->tab[map->m_pos.y][map->m_pos.x] = 'M';
	move_monster(map, x, y);
}

void	move_monster(t_mapdef *map, int x, int y)
{
	map->tab[map->m_pos.y][map->m_pos.x] = '0';
	if (map->tab[map->m_pos.y + x]
		[map->m_pos.x + y] == '0')
	{
		map->m_pos.y += x;
		map->m_pos.x += y;
	}
	else if (map->tab[map->m_pos.y - x][map->m_pos.x - y] == '0')
	{
		map->m_pos.y -= x;
		map->m_pos.x -= y;
	}
	else if (map->tab[map->m_pos.y + 1][map->m_pos.x + 0] == '0')
		map->m_pos.y += 1;
	else if (map->tab[map->m_pos.y - 1][map->m_pos.x + 0] == '0')
		map->m_pos.y -= 1;
	else if (map->tab[map->m_pos.y][map->m_pos.x + 1] == '0')
		map->m_pos.x += 1;
	else if (map->tab[map->m_pos.y][map->m_pos.x - 1] == '0')
		map->m_pos.x -= 1;
	map->tab[map->m_pos.y][map->m_pos.x] = 'M';
}

int	on_keypress(int keysym, t_mapdef *map)
{
	if (keysym == 65307 || keysym == 113)
		exit_game_lost (map);
	if (keysym == 65363 || keysym == D)
		check_wall (map, 1, 0, 'R');
	if (keysym == 65361 || keysym == S)
		check_wall (map, -1, 0, 'L');
	if (keysym == 65362 || keysym == W)
		check_wall (map, 0, -1, 'U');
	if (keysym == 65364 || keysym == A)
		check_wall (map, 0, 1, 'P');
	return (0);
}

int	main(int argc, char **argv)
{
	t_mapdef	map;

	map.nb_e = 0;
	map_init(&map);
	parsing (argc, argv, &map);
	map.mlx_ptr = mlx_init();
	if (!map.mlx_ptr)
		return (1);
	map.win_ptr = mlx_new_window(map.mlx_ptr, map.win_length,
			map.win_width, "hi :)");
	if (!map.win_ptr)
		return (free(map.mlx_ptr), 1);
	mlx_hook(map.win_ptr, KeyRelease, KeyReleaseMask, &on_keypress, &map);
	mlx_hook(map.win_ptr, DestroyNotify, StructureNotifyMask,
		&on_destroy, &map);
	init_ptr_image(&map);
	map_image(&map);
	mlx_loop(map.mlx_ptr);
	free(map.mlx_ptr);
	free_tab(map.tabcpy);
	free_tab(map.tab);
	return (0);
}
