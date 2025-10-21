/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_map_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/10 21:26:06 by smolines          #+#    #+#             */
/*   Updated: 2024/07/15 17:50:21 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

// verifier que l"argument est un fichir .ber
int	verif_arg(int argc, char **argv)
{
	int	len;

	if (argc != 2)
		ft_error(2);
	len = strlen_line(argv[1]);
	if ((argv[1][len - 1] != 'r') || (argv[1][len - 2] != 'e')
		|| (argv[1][len - 3] != 'b') || (argv[1][len - 4] != '.'))
		ft_error(4);
	return (0);
}

// Verifie que la map est rectangulaire et calcule longueur et largeur
int	verif_long_map(char **argv, int *width, int *length)
{
	int		fd;
	char	*line;
	int		len_other;

	*width = 0;
	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
		ft_error(10);
	line = get_next_line(fd);
	*length = strlen_line(line);
	while (line != NULL)
	{	
		len_other = strlen_line(line);
		if (line)
			free(line);
		if (len_other != *length)
			ft_error(1);
		line = get_next_line(fd);
		*width += 1;
	}
	close (fd);
	return (0);
}

// remplir le tableau avec la map
char	**create_tab(char **argv, int width, int length)
{
	int		fd;
	char	*line;
	int		i;
	char	**tab;

	fd = 0;
	i = 0;
	tab = (char **)malloc (sizeof(char *) * (width + 1));
	if (tab == NULL)
		return (0);
	fd = open(argv[1], O_RDONLY);
	line = get_next_line(fd);
	while (line != NULL)
	{	
		tab[i] = ft_strndup (line, length);
		if (!tab[i])
			ft_error_tab(0, tab);
		if (line)
			free(line);
		line = get_next_line(fd);
		i++;
	}
	tab[i] = NULL;
	close (fd);
	return (tab);
}

// fais une copie de la map en vu du floodfill
char	**copy_map(char **tab, int width, int length)
{
	char	**tabcpy;
	int		i;

	i = 0;
	tabcpy = (char **)malloc (sizeof(char *) * (width + 1));
	if (tab == NULL)
		return (0);
	while (i < width)
	{	
		tabcpy[i] = ft_strndup (tab[i], length);
		i++;
	}
	tabcpy[i] = NULL;
	return (tabcpy);
}
