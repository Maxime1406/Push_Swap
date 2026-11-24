/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_get_pos.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 08:12:03 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 14:09:10 by mbardeau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_min_pos(t_list *stack)
{
	int		min_index;
	int		min_pos;
	int		pos;
	t_list	*min;

	if (!stack)
		return (0);
	min_index = stack->index;
	min_pos = 0;
	pos = 0;
	min = stack;
	while (min)
	{
		if (min->index < min_index)
		{
			min_index = min->index;
			min_pos = pos;
		}
		pos++;
		min = min->next;
	}
	return (min_pos);
}

int	ft_max_pos(t_list *stack)
{
	int		max_index;
	int		max_pos;
	int		pos;
	t_list	*max;

	if (!stack)
		return (0);
	max_index = stack->index;
	max_pos = 0;
	pos = 0;
	max = stack;
	while (max)
	{
		if (max->index > max_index)
		{
			max_index = max->index;
			max_pos = pos;
		}
		pos++;
		max = max->next;
	}
	return (max_pos);
}
