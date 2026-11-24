/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swaps.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:31:03 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:28:21 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_lst(t_list **stack)
{
	t_list	*first;
	t_list	*second;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = (*stack)->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
}

void	sa(t_list **stack_a, t_count *count)
{
	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	swap_lst(stack_a);
	write(1, "sa\n", 3);
	if (count)
		count->sa++;
}

void	sb(t_list **stack_b, t_count *count)
{
	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;
	swap_lst(stack_b);
	write(1, "sb\n", 3);
	if (count)
		count->sb++;
}

void	ss(t_list **stack_a, t_list **stack_b, t_count *count)
{
	if ((!stack_a || !*stack_a || !(*stack_a)->next)
		&& (!stack_b || !*stack_b || !(*stack_b)->next))
		return ;
	swap_lst(stack_a);
	swap_lst(stack_b);
	write(1, "ss\n", 3);
	if (count)
		count->ss++;
}
