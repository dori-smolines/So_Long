/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/06 12:39:11 by smolines          #+#    #+#             */
/*   Updated: 2024/07/16 11:09:16 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

void	ft_error(int error)
{
	if (error == 1)
		write (2, "Error\nMap is not rectangular\n", 29);
	if (error == 2)
		write (2, "Error\nIncorrect number of arguments\n", 36);
	if (error == 4)
		write (2, "Error\nFile type\n", 16);
	if (error == 10)
		write (2, "Error\nFile not found\n", 21);
	exit(1);
}

void	ft_error_tab(int error, char **tab)
{
	if (error == 0)
		write (2, "Error\nError in map\n", 18);
	if (error == 3)
		write (2, "Error\nForbidden character\n", 26);
	if (error == 5)
		write (2, "Error\nToo many Exit point\n", 26);
	if (error == 6)
		write (2, "Error\nToo many starting point\n", 30);
	if (error == 7)
		write (2, "Error\nNo collectible\n", 21);
	if (error == 8)
		write (2, "Error\nWall error\n", 16);
	if (error == 11)
		write (2, "Error\nMap too big\n", 17);
	if (error == 12)
		write (2, "Error\nToo many monsters\n", 24);
	if (error == 13)
		write (2, "Error\nNo starting point\n", 24);
	if (error == 14)
		write (2, "Error\nNo exit point\n", 20);
	free_tab(tab);
	exit(1);
}

void	ft_error_tabcpy(int error, char **tab, char **tabcpy)
{
	if (error == 9)
		write (2, "Error\nInvalid path in map\n", 26);
	free_tab(tab);
	free_tab(tabcpy);
	exit(1);
}

void	free_tab(char **tab)
{
	size_t	i;

	i = 0;
	while (tab[i])
		free(tab[i++]);
	free(tab);
}
