/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   quick_sort_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jebuscai@student.42angouleme.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 06:02:42 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/20 07:13:11 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	push_low_to_b(t_list **stack_a, t_list **stack_b,
	int size, t_count *count)
{
	int	pivot;
	int	nb_pushed;
	int	nb_rotate;

	pivot = get_pivot(*stack_a, size);
	nb_pushed = 0;
	nb_rotate = 0;
	while (nb_pushed < size / 2)
	{
		if ((*stack_a)->index < pivot)
		{
			pb(stack_a, stack_b, count);
			nb_pushed++;
		}
		else
		{
			ra(stack_a, count);
			nb_rotate++;
		}
	}
	return (nb_rotate);
}

static int	push_high_to_a(t_list **stack_a, t_list **stack_b,
	int size, t_count *count)
{
	int	pivot;
	int	nb_pushed;
	int	nb_rotate;

	pivot = get_pivot(*stack_b, size);
	nb_pushed = 0;
	nb_rotate = 0;
	while (nb_pushed < size - (size / 2))
	{
		if ((*stack_b)->index >= pivot)
		{
			pa(stack_a, stack_b, count);
			nb_pushed++;
		}
		else
		{
			rb(stack_b, count);
			nb_rotate++;
		}
	}
	return (nb_rotate);
}

void	quicksort_a(t_list **stack_a, t_list **stack_b,
	int size, t_count *count)
{
	int	nb_rotate;
	int	nb_push;

	if (size <= 3)
	{
		sort_small_a(stack_a, stack_b, size, count);
		return ;
	}
	nb_rotate = push_low_to_b(stack_a, stack_b, size, count);
	nb_push = size / 2;
	if (ft_lstsize(*stack_a) != size - nb_push)
		restore_a(stack_a, nb_rotate, count);
	quicksort_a(stack_a, stack_b, size - nb_push, count);
	quicksort_b(stack_a, stack_b, nb_push, count);
}

void	quicksort_b(t_list **stack_a, t_list **stack_b,
	int size, t_count *count)
{
	int	nb_rotate;
	int	nb_push;

	if (size <= 3)
	{
		sort_small_b(stack_a, stack_b, size, count);
		return ;
	}
	nb_rotate = push_high_to_a(stack_a, stack_b, size, count);
	nb_push = size - (size / 2);
	quicksort_a(stack_a, stack_b, nb_push, count);
	if (ft_lstsize(*stack_b) != size - nb_push)
		restore_b(stack_b, nb_rotate, count);
	quicksort_b(stack_a, stack_b, size - nb_push, count);
}
