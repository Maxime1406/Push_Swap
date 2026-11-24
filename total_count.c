/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   total_count.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 07:01:18 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/20 11:00:14 by mbardeau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	total_count(t_count *count)
{
	if (!count)
		return (0);
	return (count->sa + count->sb + count->ss
		+ count->pa + count->pb
		+ count->ra + count->rb + count->rr
		+ count->rra + count->rrb + count->rrr);
}
