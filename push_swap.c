/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 18:05:45 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:29:43 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static const char	*strategy_selector(char *flag, t_list **stack_a,
	t_list **stack_b, t_count *count)
{
	if (flag && ft_strcmp(flag, "--simple") == 0)
	{
		selection_sort(stack_a, stack_b, count);
		return ("Selection Sort");
	}
	if (flag && ft_strcmp(flag, "--medium") == 0)
	{
		bucket_sort(stack_a, stack_b, count);
		return ("Bucket Sort");
	}
	if (flag && ft_strcmp(flag, "--complex") == 0)
	{
		quick_sort(stack_a, stack_b, count);
		return ("Quick Sort");
	}
	ft_adaptive(stack_a, stack_b, count);
	return ("Adaptive");
}

static int	is_valid_flag(char *flag)
{
	if (!flag)
		return (1);
	if (!ft_strcmp(flag, "--bench") || !ft_strcmp(flag, "--simple")
		|| !ft_strcmp(flag, "--medium") || !ft_strcmp(flag, "--complex")
		|| !ft_strcmp(flag, "--adaptive"))
		return (1);
	return (0);
}

static int	extract_flags(int *ac, char ***av, int *bench, char **flag)
{
	while (*ac > 1 && (*av)[1] && (*av)[1][0] == '-' && (*av)[1][1] == '-')
	{
		if (!is_valid_flag((*av)[1]))
			return (0);
		if (ft_strcmp((*av)[1], "--bench") == 0)
			*bench = 1;
		else
			*flag = (*av)[1];
		(*av)++;
		(*ac)--;
	}
	return (1);
}

static void	run_benchmark(t_list **a, char *flag, t_count *count)
{
	t_list			*stack_b;
	int				disorder;
	const char		*strategy;

	stack_b = NULL;
	disorder = compute_disorder(*a);
	strategy = strategy_selector(flag, a, &stack_b, count);
	print_benchmark(disorder, strategy, count);
	ft_free_stack(stack_b);
}

int	main(int ac, char **av)
{
	t_count	count;
	char	*flag;
	t_list	*stack_a;
	t_list	*stack_b;
	int		bench;

	if (ac < 2)
		return (0);
	bench = 0;
	flag = NULL;
	if (!extract_flags(&ac, &av, &bench, &flag))
		ft_error();
	stack_a = parse_input(ac, av);
	if (!stack_a)
		return (0);
	stack_b = NULL;
	init_count(&count);
	ft_lstindex(stack_a);
	if (bench)
		run_benchmark(&stack_a, flag, &count);
	else
		strategy_selector(flag, &stack_a, &stack_b, &count);
	ft_free_stack(stack_a);
}
