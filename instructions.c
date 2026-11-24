/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jebuscai@student.42angouleme.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 05:31:22 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:29:27 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	instructions(char *line, t_list **stack_a, t_list **stack_b)
{
	if (ft_strcmp(line, "sa\n") == 0)
		check_sa(stack_a);
	else if (ft_strcmp(line, "sb\n") == 0)
		check_sb(stack_b);
	else if (ft_strcmp(line, "ss\n") == 0)
		check_ss(stack_a, stack_b);
	else if (ft_strcmp(line, "pa\n") == 0)
		check_pa(stack_a, stack_b);
	else if (ft_strcmp(line, "pb\n") == 0)
		check_pb(stack_a, stack_b);
	else if (ft_strcmp(line, "ra\n") == 0)
		check_ra(stack_a);
	else if (ft_strcmp(line, "rb\n") == 0)
		check_rb(stack_b);
	else if (ft_strcmp(line, "rr\n") == 0)
		check_rr(stack_a, stack_b);
	else if (ft_strcmp(line, "rra\n") == 0)
		check_rra(stack_a);
	else if (ft_strcmp(line, "rrb\n") == 0)
		check_rrb(stack_b);
	else if (ft_strcmp(line, "rrr\n") == 0)
		check_rrr(stack_a, stack_b);
	else
		return (0);
	return (1);
}

int	read_moves(t_list **stack_a, t_list **stack_b)
{
	char	*line;

	line = get_next_line(0);
	while (line)
	{
		if (!instructions(line, stack_a, stack_b))
		{
			free(line);
			line = get_next_line(0);
			while (line)
			{
				free(line);
				line = get_next_line(0);
			}
			return (0);
		}
		free(line);
		line = get_next_line(0);
	}
	return (1);
}
