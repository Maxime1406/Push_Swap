/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jebuscai@student.42angouleme.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 07:04:40 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:29:07 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

t_line	*ft_linenew(char *content)
{
	t_line	*new;

	new = malloc(sizeof(t_line));
	if (!new)
	{
		free(content);
		return (NULL);
	}
	new->content = content;
	new->next = NULL;
	return (new);
}

int	find_newline(t_line *line)
{
	int	i;

	while (line)
	{
		i = 0;
		while (line->content && line->content[i])
		{
			if (line->content[i] == '\n')
				return (1);
			i++;
		}
		line = line->next;
	}
	return (0);
}

void	ft_lineclear(t_line **line)
{
	t_line	*temp;

	if (!line)
		return ;
	while (*line)
	{
		temp = *line;
		*line = (*line)->next;
		free(temp->content);
		free(temp);
	}
}

void	ft_lineadd_back(t_line **line, t_line *new)
{
	t_line	*last;

	if (!line || !new)
		return ;
	if (!*line)
	{
		*line = new;
		return ;
	}
	last = *line;
	while (last->next)
		last = last->next;
	last->next = new;
}

int	get_line_len(t_line *line)
{
	int	len;
	int	i;

	len = 0;
	while (line)
	{
		i = 0;
		while (line->content[i])
		{
			len++;
			if (line->content[i] == '\n')
				return (len);
			i++;
		}
		line = line->next;
	}
	return (len);
}
