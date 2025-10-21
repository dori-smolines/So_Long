/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_mem_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/07/02 11:47:45 by smolines          #+#    #+#             */
/*   Updated: 2024/07/16 11:10:53 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	exit_game_win(t_mapdef *map)
{
	destroy_images(map);
	mlx_destroy_window(map->mlx_ptr, map->win_ptr);
	mlx_destroy_display(map->mlx_ptr);
	free(map->mlx_ptr);
	free_tab(map->tab);
	free_tab(map->tabcpy);
	write (1, "@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n", 38);
	write (1, "@            Congrats !             @\n", 38);
	write (1, "@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n", 38);
	exit(0);
}

void	exit_game_image(t_mapdef *map)
{
	destroy_images(map);
	mlx_destroy_window(map->mlx_ptr, map->win_ptr);
	mlx_destroy_display(map->mlx_ptr);
	free(map->mlx_ptr);
	free_tab(map->tab);
	free_tab(map->tabcpy);
	write (2, "Error\nImage error\n", 18);
	exit(1);
}

void	exit_game_lost(t_mapdef *map)
{
	destroy_images(map);
	mlx_destroy_window(map->mlx_ptr, map->win_ptr);
	mlx_destroy_display(map->mlx_ptr);
	free(map->mlx_ptr);
	free_tab(map->tab);
	free_tab(map->tabcpy);
	write (1, "@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n", 38);
	write (1, "@             Game over             @\n", 38);
	write (1, "@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@@\n", 38);
	exit(0);
}

void	destroy_images(t_mapdef *map)
{
	if (map->img_ptr1)
		mlx_destroy_image(map->mlx_ptr, map->img_ptr1);
	if (map->img_ptr0)
		mlx_destroy_image(map->mlx_ptr, map->img_ptr0);
	if (map->img_ptre)
		mlx_destroy_image(map->mlx_ptr, map->img_ptre);
	if (map->img_ptreb)
		mlx_destroy_image(map->mlx_ptr, map->img_ptreb);
	if (map->img_ptrc)
		mlx_destroy_image(map->mlx_ptr, map->img_ptrc);
	if (map->img_ptrp)
		mlx_destroy_image(map->mlx_ptr, map->img_ptrp);
	if (map->img_ptrpl)
		mlx_destroy_image(map->mlx_ptr, map->img_ptrpl);
	if (map->img_ptrpr)
		mlx_destroy_image(map->mlx_ptr, map->img_ptrpr);
	if (map->img_ptrpu)
		mlx_destroy_image(map->mlx_ptr, map->img_ptrpu);
	if (map->img_ptrm)
		mlx_destroy_image(map->mlx_ptr, map->img_ptrm);
	if (map->img_ptrd)
		mlx_destroy_image(map->mlx_ptr, map->img_ptrd);
}

int	on_destroy(t_mapdef *map)
{
	exit_game_lost (map);
	return (0);
}
