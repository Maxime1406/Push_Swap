/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quick_sort_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jebuscai@student.42angouleme.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 07:59:32 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/16 10:10:18 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	restore_a(t_list **stack_a, int rotated, t_count *count)
{
	int	size;

	size = ft_lstsize(*stack_a);
	if (rotated == size)
		return ;
	while (rotated > 0)
	{
		rra(stack_a, count);
		rotated--;
	}
}

void	restore_b(t_list **stack_b, int rotated, t_count *count)
{
	int	size;

	size = ft_lstsize(*stack_b);
	if (rotated == size)
		return ;
	while (rotated > 0)
	{
		rrb(stack_b, count);
		rotated--;
	}
}
