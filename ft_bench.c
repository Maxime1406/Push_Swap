/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 07:25:20 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:23:51 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_putstr_fd(char *s, int fd)
{
	int	len;

	if (!s)
		return ;
	len = 0;
	while (s[len])
		len++;
	write(fd, s, len);
}

static void	ft_putnbr_fd(int n, int fd)
{
	char	c;

	if (n == INT_MIN)
	{
		ft_putstr_fd("-2147483648", fd);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n < 10)
	{
		c = n + '0';
		write(fd, &c, 1);
	}
	else
	{
		ft_putnbr_fd(n / 10, fd);
		ft_putnbr_fd(n % 10, fd);
	}
}

static char	*complexity(int disorder, char *strategy)
{
	if ((disorder < 2000 && ft_strcmp(strategy, "Adaptive") == 0)
		|| (ft_strcmp(strategy, "Selection Sort") == 0))
		return ("O(n²)");
	else if ((disorder >= 2000 && disorder < 5000
			&& (ft_strcmp(strategy, "Adaptive") == 0))
		|| (ft_strcmp(strategy, "Bucket Sort") == 0))
		return ("O(n√n)");
	else if ((disorder >= 5000 && ft_strcmp(strategy, "Adaptive") == 0)
		|| (ft_strcmp(strategy, "Quick Sort") == 0))
		return ("O(n log n)");
	return ("O(n log n)");
}

static void	print_moves(t_count *count)
{
	ft_putstr_fd("[bench] sa:   ", 2);
	ft_putnbr_fd(count->sa, 2);
	ft_putstr_fd("  sb:   ", 2);
	ft_putnbr_fd(count->sb, 2);
	ft_putstr_fd("  ss:   ", 2);
	ft_putnbr_fd(count->ss, 2);
	ft_putstr_fd("  pa:   ", 2);
	ft_putnbr_fd(count->pa, 2);
	ft_putstr_fd("  pb :   ", 2);
	ft_putnbr_fd(count->pb, 2);
	ft_putstr_fd("\n[bench] ra:   ", 2);
	ft_putnbr_fd(count->ra, 2);
	ft_putstr_fd("  rb:   ", 2);
	ft_putnbr_fd(count->rb, 2);
	ft_putstr_fd("  rr:   ", 2);
	ft_putnbr_fd(count->rr, 2);
	ft_putstr_fd("  rra:   ", 2);
	ft_putnbr_fd(count->rra, 2);
	ft_putstr_fd("  rrb:   ", 2);
	ft_putnbr_fd(count->rrb, 2);
	ft_putstr_fd("  rrr:   ", 2);
	ft_putnbr_fd(count->rrr, 2);
	ft_putstr_fd("\n", 2);
}

void	print_benchmark(int disorder, const char *strategy, t_count *count)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(disorder / 100, 2);
	ft_putstr_fd(".", 2);
	if ((disorder % 100) < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(disorder % 100, 2);
	ft_putstr_fd("%\n[bench] strategy: ", 2);
	if (strategy)
		ft_putstr_fd((char *)strategy, 2);
	else
		ft_putstr_fd("Adaptive", 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(complexity(disorder, (char *)strategy), 2);
	ft_putstr_fd("\n[bench] total ops : ", 2);
	ft_putnbr_fd(total_count(count), 2);
	ft_putstr_fd("\n", 2);
	print_moves(count);
}
