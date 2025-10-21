/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smolines <smolines@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/06/06 11:02:42 by smolines          #+#    #+#             */
/*   Updated: 2024/07/15 17:52:10 by smolines         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long_bonus.h"

static char	*init_buffer_return(char *buffer_return)
{
	buffer_return = malloc (sizeof (char) * 1);
	if (!buffer_return)
		return (NULL);
	buffer_return[0] = '\0';
	return (buffer_return);
}

char	*super_line(int fd, char *buffer, char *buffer_return)
{
	char	*tmp;
	int		read_nb;

	if (buffer_return && isincharset(buffer_return, '\n') >= 0)
		return (buffer_return);
	read_nb = 1;
	while (read_nb >= 0)
	{
		read_nb = read(fd, buffer, BUFFER_SIZE);
		if (read_nb < 0)
			return (NULL);
		if (read_nb == 0)
			break ;
		buffer[read_nb] = '\0';
		if (!buffer_return)
			buffer_return = init_buffer_return(buffer_return);
		tmp = buffer_return;
		if (!tmp)
			return (NULL);
		buffer_return = ft_strjoin(tmp, buffer);
		free (tmp);
		if (isincharset(buffer, '\n') >= 0)
			break ;
	}
	return (buffer_return);
}

char	*separation(char *return_line)
{
	char	*buffer_res;
	int		i;

	i = 0;
	if (!return_line)
		return (NULL);
	while (return_line[i] != '\n' && return_line[i] != '\0')
		i++;
	buffer_res = ft_substr(return_line, i + 1, (ft_strlen(return_line) - i));
	if (!buffer_res)
		return (NULL);
	if (buffer_res[0] == '\0')
	{
		free(buffer_res);
		return (NULL);
	}
	return_line[i + 1] = '\0';
	return (buffer_res);
}

char	*get_next_line(int fd)
{
	char		*return_line;
	static char	*buffer_return;
	char		*buffer;

	if ((BUFFER_SIZE <= 0) || (fd < 0))
		return (NULL);
	buffer = malloc (sizeof (char) * (BUFFER_SIZE + 1));
	if (buffer == NULL)
		return (NULL);
	return_line = super_line(fd, buffer, buffer_return);
	free (buffer);
	if (!return_line)
		return (NULL);
	buffer_return = separation(return_line);
	return (return_line);
}
