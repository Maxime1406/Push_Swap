/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adaptive.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 06:00:00 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:23:17 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_adaptive(t_list **stack_a, t_list **stack_b, t_count *count)
{
	int	disorder;

	disorder = compute_disorder(*stack_a);
	if (disorder == 0)
		return ;
	else if (disorder < 2000)
		selection_sort(stack_a, stack_b, count);
	else if (disorder >= 2000 && disorder < 5000)
		bucket_sort(stack_a, stack_b, count);
	else
		quick_sort(stack_a, stack_b, count);
}
