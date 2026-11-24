/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bucket_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:00:28 by mbardeau          #+#    #+#             */
/*   Updated: 2026/11/23 06:21:26 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	send_buckets(t_list **stack_a, t_list **stack_b,
	int size, t_count *count)
{
	int	current_index;
	int	buckets_size;

	current_index = 0;
	if (size <= 100)
		buckets_size = size / 6;
	else
		buckets_size = size / 14;
	while (*stack_a)
	{
		if ((*stack_a)->index <= current_index)
		{
			pb(stack_a, stack_b, count);
			rb(stack_b, count);
			current_index++;
		}
		else if ((*stack_a)->index <= current_index + buckets_size)
		{
			pb(stack_a, stack_b, count);
			current_index++;
		}
		else
			ra(stack_a, count);
	}
}

static void	move_max_to_top(t_list **stack_b, int max_pos,
	int size, t_count *count)
{
	if (max_pos <= size / 2)
	{
		while (max_pos > 0)
		{
			rb(stack_b, count);
			max_pos--;
		}
	}
	else
	{
		while (max_pos < size)
		{
			rrb(stack_b, count);
			max_pos++;
		}
	}
}

static void	push_back_to_a(t_list **stack_a, t_list **stack_b, t_count *count)
{
	int		max_pos;

	while (*stack_b)
	{
		max_pos = ft_max_pos(*stack_b);
		move_max_to_top(stack_b, max_pos, ft_lstsize(*stack_b), count);
		pa(stack_a, stack_b, count);
	}
}

void	bucket_sort(t_list **stack_a, t_list **stack_b, t_count *count)
{
	int	size;

	size = ft_lstsize(*stack_a);
	if (size <= 1)
		return ;
	ft_lstindex(*stack_a);
	if (size == 2 && (*stack_a)->index > (*stack_a)->next->index)
	{
		sa(stack_a, count);
		return ;
	}
	else if (size == 3)
	{
		sort_three(stack_a, count);
		return ;
	}
	send_buckets(stack_a, stack_b, size, count);
	push_back_to_a(stack_a, stack_b, count);
}
