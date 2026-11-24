/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sorts.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jebuscai@student.42angouleme.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 06:59:32 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/16 11:04:17 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_list **stack_a, t_count *count)
{
	int	first;
	int	second;
	int	third;

	if (!stack_a || !*stack_a || !(*stack_a)->next || !(*stack_a)->next->next)
		return ;
	first = (*stack_a)->index;
	second = (*stack_a)->next->index;
	third = (*stack_a)->next->next->index;
	if (first > second && second < third && first < third)
		sa(stack_a, count);
	else if (first > second && second > third)
	{
		sa(stack_a, count);
		rra(stack_a, count);
	}
	else if (first > second && second < third && first > third)
		ra(stack_a, count);
	else if (first < second && second > third && first < third)
	{
		sa(stack_a, count);
		ra(stack_a, count);
	}
	else if (first < second && second > third && first > third)
		rra(stack_a, count);
}
