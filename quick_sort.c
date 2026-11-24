/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quick_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 08:51:41 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/20 11:48:32 by mbardeau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_pivot(t_list *stack, int size)
{
	int	index_min;
	int	i;

	if (!stack || size <= 0)
		return (0);
	index_min = stack->index;
	i = 0;
	while (i < size && stack)
	{
		if (stack->index < index_min)
			index_min = stack->index;
		stack = stack->next;
		i++;
	}
	return (index_min + (size / 2));
}

void	quick_sort(t_list **stack_a, t_list **stack_b, t_count *count)
{
	int	size;

	size = ft_lstsize(*stack_a);
	if (size <= 1)
		return ;
	ft_lstindex(*stack_a);
	if (size == 2 && (*stack_a)->index > (*stack_a)->next->index)
	{
		selection_sort(stack_a, stack_b, count);
		return ;
	}
	quicksort_a(stack_a, stack_b, size, count);
}
