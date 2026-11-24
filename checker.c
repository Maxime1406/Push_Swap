/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jebuscai@student.42angouleme.fr            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 05:17:34 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:22:25 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	is_ok(t_list *stack_a, t_list *stack_b)
{
	if (!stack_a || stack_b)
	{
		write (1, "KO\n", 3);
		return ;
	}
	while (stack_a->next)
	{
		if (stack_a->value > stack_a->next->value)
		{
			write (1, "KO\n", 3);
			return ;
		}
		stack_a = stack_a->next;
	}
	write (1, "OK\n", 3);
}

int	main(int ac, char **av)
{
	t_list	*stack_a;
	t_list	*stack_b;

	if (ac < 2)
		return (0);
	stack_a = parse_input(ac, av);
	if (!stack_a)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	stack_b = NULL;
	ft_lstindex(stack_a);
	if (!read_moves(&stack_a, &stack_b))
	{
		write(2, "Error\n", 6);
		ft_free_stacks(stack_a, stack_b);
		return (1);
	}
	is_ok(stack_a, stack_b);
	ft_free_stacks(stack_a, stack_b);
	return (0);
}
