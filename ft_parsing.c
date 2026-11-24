/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parsing.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 19:58:44 by mbardeau          #+#    #+#             */
/*   Updated: 2026/11/18 07:22:29 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_is_valid_number(const char *str)
{
	int	i;

	i = 0;
	if (!str || str[0] == '\0')
		return (0);
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
		{
			return (0);
		}
		i++;
	}
	return (1);
}

static long	ft_atol(const char *nptr)
{
	int					i;
	long				sign;
	long				res;
	const unsigned char	*ptr;

	i = 0;
	sign = 1;
	ptr = (const unsigned char *)nptr;
	if (ptr[i] == '-' || ptr[i] == '+')
	{
		if (ptr[i] == '-')
			sign *= -1;
		i++;
	}
	res = 0;
	while (ptr[i] >= '0' && ptr[i] <= '9')
	{
		res = res * 10 + (ptr[i] - '0');
		i++;
	}
	return (res * sign);
}

static int	ft_has_duplicates(t_list *stack_src, int n)
{
	while (stack_src)
	{
		if (stack_src->value == n)
			return (1);
		stack_src = stack_src->next;
	}
	return (0);
}

static t_list	*verif_error_parsing(t_list *stack_a, char **args, int is_split)
{
	int		i;
	long	nbr;

	i = 0;
	while (args[i])
	{
		if (!ft_is_valid_number(args[i]))
			ft_error_exit(stack_a, args, is_split);
		nbr = ft_atol(args[i]);
		if (nbr > INT_MAX || nbr < INT_MIN
			|| ft_has_duplicates(stack_a, (int)nbr))
			ft_error_exit(stack_a, args, is_split);
		ft_lstadd_back(&stack_a, ft_lstnew(nbr));
		i++;
	}
	return (stack_a);
}

t_list	*parse_input(int argc, char **argv)
{
	t_list	*stack_a;
	char	**args;
	int		is_split;

	stack_a = NULL;
	is_split = 0;
	if (argc == 2)
	{
		args = ft_split(argv[1], ' ');
		is_split = 1;
	}
	else
		args = argv + 1;
	if (!args || !args[0])
		ft_error_exit(stack_a, args, is_split);
	stack_a = verif_error_parsing(stack_a, args, is_split);
	if (is_split == 1)
		ft_free_split(args);
	return (stack_a);
}
