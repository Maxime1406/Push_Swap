/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_quick_sorts.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jebuscai@student.42angouleme.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 06:59:32 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/24 07:25:57 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_slice_rest(t_list **stack_a, t_list **stack_b, t_count *count)
{
	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	if ((*stack_a)->index > (*stack_a)->next->index)
		sa(stack_a, count);
	pb(stack_a, stack_b, count);
	if (stack_a && *stack_a && (*stack_a)->next
		&& (*stack_a)->index > (*stack_a)->next->index)
		sa(stack_a, count);
	pa(stack_a, stack_b, count);
	if (stack_a && *stack_a && (*stack_a)->next
		&& (*stack_a)->index > (*stack_a)->next->index)
		sa(stack_a, count);
}

static void	sort_a_slice(t_list **stack_a, t_list **stack_b, t_count *count)
{
	int	first;
	int	second;
	int	third;

	first = (*stack_a)->index;
	second = (*stack_a)->next->index;
	third = (*stack_a)->next->next->index;
	if (first < second && second < third)
		return ;
	if (second < first && first < third)
		sa(stack_a, count);
	else if (first < third && third < second)
	{
		pb(stack_a, stack_b, count);
		sa(stack_a, count);
		pa(stack_a, stack_b, count);
	}
	else
		sort_slice_rest(stack_a, stack_b, count);
}

void	sort_small_a(t_list **stack_a, t_list **stack_b,
	int size, t_count *count)
{
	if (!stack_a || !*stack_a || size <= 1)
		return ;
	if (size == 2)
	{
		if ((*stack_a)->next && (*stack_a)->index > (*stack_a)->next->index)
			sa(stack_a, count);
	}
	else if (size == 3)
	{
		if (ft_lstsize(*stack_a) == 3)
			sort_three(stack_a, count);
		else
			sort_a_slice(stack_a, stack_b, count);
	}
}

static void	sort_b_three(t_list **stack_a, t_list **stack_b, t_count *count)
{
	int	first;
	int	second;
	int	third;

	first = (*stack_b)->index;
	second = (*stack_b)->next->index;
	third = (*stack_b)->next->next->index;
	if (third > first && third > second)
	{
		pa(stack_a, stack_b, count);
		pa(stack_a, stack_b, count);
		pa(stack_a, stack_b, count);
		sort_a_slice(stack_a, stack_b, count);
		return ;
	}
	if (second > first)
		sb(stack_b, count);
	pa(stack_a, stack_b, count);
	sort_small_b(stack_a, stack_b, 2, count);
}

void	sort_small_b(t_list **stack_a, t_list **stack_b,
	int size, t_count *count)
{
	if (!stack_b || !*stack_b || size <= 0)
		return ;
	if (size == 1)
		pa(stack_a, stack_b, count);
	else if (size == 2)
	{
		if ((*stack_b)->next && (*stack_b)->index < (*stack_b)->next->index)
			sb(stack_b, count);
		pa(stack_a, stack_b, count);
		pa(stack_a, stack_b, count);
	}
	else if (size == 3)
		sort_b_three(stack_a, stack_b, count);
}
