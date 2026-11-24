/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:40:50 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:27:15 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	pull_lst(t_list **stack_src, t_list **stack_dest)
{
	t_list	*temp;

	if (!stack_src || !*stack_src)
		return ;
	temp = *stack_src;
	*stack_src = (*stack_src)->next;
	temp->next = *stack_dest;
	*stack_dest = temp;
}

void	pa(t_list **stack_a, t_list **stack_b, t_count *count)
{
	if (!stack_b || !*stack_b)
		return ;
	pull_lst(stack_b, stack_a);
	write(1, "pa\n", 3);
	if (count)
		count->pa++;
}

void	pb(t_list **stack_a, t_list **stack_b, t_count *count)
{
	if (!stack_a || !*stack_a)
		return ;
	pull_lst(stack_a, stack_b);
	write(1, "pb\n", 3);
	if (count)
		count->pb++;
}
