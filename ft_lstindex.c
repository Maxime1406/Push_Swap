/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstindex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jebuscai@student.42angouleme.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 06:49:13 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:26:14 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*get_next_min(t_list *stack)
{
	t_list	*min;

	min = NULL;
	while (stack)
	{
		if (stack->index == -1 && (!min || stack->value < min->value))
			min = stack;
		stack = stack->next;
	}
	return (min);
}

void	ft_lstindex(t_list *stack)
{
	t_list	*min;
	int		i;
	int		size;

	i = 0;
	size = ft_lstsize(stack);
	while (i < size)
	{
		min = get_next_min(stack);
		if (min)
			min->index = i;
		i++;
	}
}
