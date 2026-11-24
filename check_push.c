/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_push.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 10:56:01 by mbardeau          #+#    #+#             */
/*   Updated: 2026/11/23 06:21:48 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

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

void	check_pa(t_list **stack_a, t_list **stack_b)
{
	if (!stack_b || !*stack_b)
		return ;
	pull_lst(stack_b, stack_a);
}

void	check_pb(t_list **stack_a, t_list **stack_b)
{
	if (!stack_a || !*stack_a)
		return ;
	pull_lst(stack_a, stack_b);
}
