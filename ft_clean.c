/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clean.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 02:36:38 by mbardeau          #+#    #+#             */
/*   Updated: 2026/11/23 06:24:22 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_free_stack(t_list *stack)
{
	t_list	*tmp;

	while (stack)
	{
		tmp = stack->next;
		free(stack);
		stack = tmp;
	}
}

void	ft_free_stacks(t_list *stack_a, t_list *stack_b)
{
	ft_free_stack(stack_a);
	ft_free_stack(stack_b);
}

void	ft_free_split(char	**args)
{
	int	i;

	i = 0;
	while (args[i])
	{
		free(args[i]);
		i++;
	}
	free(args);
}

void	ft_error_exit(t_list *stack_a, char **args, int is_split)
{
	if (stack_a)
		ft_free_stack(stack_a);
	if (is_split)
		ft_free_split(args);
	ft_error();
}

void	ft_error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}
