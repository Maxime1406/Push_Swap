/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 07:55:11 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/18 16:00:54 by mbardeau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	pushmin_to_b(t_list **stack_a, t_list **stack_b, t_count *count)
{
	int	min_pos;
	int	i;
	int	size;

	min_pos = ft_min_pos(*stack_a);
	size = ft_lstsize(*stack_a);
	i = 0;
	if (min_pos <= size / 2)
	{
		while (i < min_pos)
		{
			ra(stack_a, count);
			i++;
		}
	}
	else
	{
		while (i < size - min_pos)
		{
			rra(stack_a, count);
			i++;
		}
	}
	pb(stack_a, stack_b, count);
}

void	selection_sort(t_list **stack_a, t_list **stack_b, t_count *count)
{
	int	size;

	size = ft_lstsize(*stack_a);
	if (size == 2 && (*stack_a)->index > (*stack_a)->next->index)
	{
		sa(stack_a, count);
		return ;
	}
	while (size > 3)
	{
		pushmin_to_b(stack_a, stack_b, count);
		size--;
	}
	sort_three(stack_a, count);
	while (*stack_b)
		pa(stack_a, stack_b, count);
}
