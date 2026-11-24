/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jebuscai@student.42angouleme.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 05:43:51 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:28:50 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	fill_line(t_line **line, int fd)
{
	char	*buffer;
	t_line	*new;
	ssize_t	bytes_read;

	while (!find_newline(*line))
	{
		buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
		if (!buffer)
			return (0);
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read <= 0)
		{
			free(buffer);
			if (bytes_read < 0)
				ft_lineclear(line);
			return (bytes_read == 0 && *line);
		}
		buffer[bytes_read] = '\0';
		new = ft_linenew(buffer);
		if (!new)
			return (0);
		ft_lineadd_back(line, new);
	}
	return (1);
}

static char	*get_line(t_line *line)
{
	char	*str;
	int		i;
	int		j;

	if (!line)
		return (NULL);
	str = malloc(sizeof(char) * (get_line_len(line) + 1));
	if (!str)
		return (NULL);
	j = 0;
	while (line)
	{
		i = 0;
		while (line->content[i])
		{
			str[j++] = line->content[i];
			if (line->content[i++] == '\n')
				break ;
		}
		line = line->next;
	}
	str[j] = '\0';
	return (str);
}

static void	leftovers(t_line **line, char *rest)
{
	t_line	*new;
	char	*str;
	int		i;

	i = 0;
	while (rest[i])
		i++;
	str = malloc(sizeof(char) * (i + 1));
	if (!str)
	{
		ft_lineclear(line);
		return ;
	}
	i = 0;
	while (rest[i])
	{
		str[i] = rest[i];
		i++;
	}
	str[i] = '\0';
	new = ft_linenew(str);
	ft_lineclear(line);
	*line = new;
}

static void	clean_line(t_line **line)
{
	t_line	*last;
	int		i;

	if (!line || !*line)
		return ;
	last = *line;
	while (last->next)
		last = last->next;
	i = 0;
	while (last->content[i] && last->content[i] != '\n')
		i++;
	if (last->content[i] == '\n')
		i++;
	if (!last->content[i])
	{
		ft_lineclear(line);
		return ;
	}
	leftovers(line, last->content + i);
}

char	*get_next_line(int fd)
{
	static t_line	*line = NULL;
	char			*nextline;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!fill_line(&line, fd))
	{
		ft_lineclear(&line);
		return (NULL);
	}
	nextline = get_line(line);
	if (!nextline)
	{
		ft_lineclear(&line);
		return (NULL);
	}
	clean_line(&line);
	return (nextline);
}
