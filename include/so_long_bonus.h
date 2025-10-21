/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/06 11:02:11 by smolines          #+#    #+#             */
/*   Updated: 2024/07/15 20:45:15 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_BONUS_H
# define SO_LONG_BONUS_H
# include "../mlx-linux/mlx.h"
# include <string.h>
# include <stddef.h>
# include <stdlib.h>
# include <stdio.h>
# include <unistd.h>
# include <ctype.h>
# include <stdarg.h>
# include <limits.h>
# include <fcntl.h>
# include <X11/X.h>
# include <X11/keysym.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

# define W 119
# define A 97
# define S 115
# define D 100

typedef struct s_point
{
	int	x;
	int	y;
}	t_point;

typedef struct s_mapdef
{
	char	**tab;
	char	**tabcpy;
	int		length;
	int		width;
	int		win_length;
	int		win_width;
	t_point	dimensions;
	int		collectible;
	int		collected;
	int		nb_p;
	int		nb_e;
	int		nb_m;
	t_point	start;
	t_point	exit;
	void	*mlx_ptr;
	void	*win_ptr;
	void	*img_ptr1;
	void	*img_ptr0;
	void	*img_ptre;
	void	*img_ptreb;
	void	*img_ptrp;
	void	*img_ptrpr;
	void	*img_ptrpl;
	void	*img_ptrpu;
	void	*img_ptrc;
	void	*img_ptrd;
	void	*img_ptrm;
	int		img_heigth;
	int		img_width;
	int		point_e;
	int		count_move;
	t_point	start_position;
	t_point	m_pos;
}	t_mapdef;

// Get Next Line
size_t		ft_strlen(char *str);
char		*ft_substr(char *s, size_t start, size_t len);
int			isincharset(char *buffer, char c);
char		*super_line(int fd, char *buffer, char *buffer_return);
char		*separation(char *buffer_residue);
char		*get_next_line(int fd);
char		*ft_strjoin(char *s1, char *s2);

// libft
char		*ft_itoa(int n);
int			ft_putnbr_fd(int n, int fd);

//utils
int			strlen_line(char *s);
char		*ft_strndup(char *src, int size);
t_mapdef	*map_init(t_mapdef *map);
t_mapdef	*map_init_suite(t_mapdef *map);
void		nb_movements(t_mapdef *map);

// errors free
void		ft_error(int error);
void		ft_error_tab(int error, char **tab);
void		ft_error_tabcpy(int error, char **tab, char **tabcpy);
void		free_tab(char **tab);
void		exit_game_win(t_mapdef *map);
void		exit_game_lost(t_mapdef *map);
void		destroy_images(t_mapdef *map);
int			on_destroy(t_mapdef *map);
void		exit_game_image(t_mapdef *map);

// create_map
int			verif_arg(int argc, char **argv);
int			verif_long_map(char **argv, int *width, int *length);
char		**create_tab(char **argv, int width, int length);
char		**copy_map(char **tab, int width, int length);

// parsing
void		nb_exit(t_mapdef *map, int *i, int *j);
void		np_starpoint(t_mapdef *map, int *i, int *j);
void		pars_map(char **tab, t_point dim, t_mapdef *map);
void		verif_wall(char **tab, t_point dim);
t_mapdef	*pars_map_suite(char **tab, t_point dim, t_mapdef *map);
void		parsing(int argc, char **argv, t_mapdef *map);
void		too_big(t_mapdef *map);
void		nb_monster(t_mapdef *map, int *i, int *j);

// floodfill
void		floodfill(t_mapdef *map, int i, int j);
void		verif_floodfill(t_mapdef *map, int width, int length);

//main
void		check_wall(t_mapdef *map, int x, int y, char image);
int			on_keypress(int keysym, t_mapdef *map);
void		move_monster(t_mapdef *map, int x, int y);
void		if_monster(t_mapdef *map, int x, int y);

//display_map
void		init_ptr_image(t_mapdef *map);
void		put_image_suite(t_mapdef *map, int i, int j);
void		put_image(t_mapdef *map, int i, int j);
void		map_image(t_mapdef *map);
void		init_ptr_image_suite(t_mapdef *map);

#endif
