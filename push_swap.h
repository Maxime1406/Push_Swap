/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:12:05 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 06:30:11 by jebuscai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <stddef.h>
# include <limits.h>
# include <stdlib.h>
# include <stdint.h>
# include <unistd.h>

typedef struct s_list
{
	int				value;
	int				index;
	struct s_list	*next;
}	t_list;

typedef struct s_count
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_count;

t_list	*ft_lstlast(t_list *lst);
t_list	*ft_lstnew(int value);
int		ft_lstsize(t_list *lst);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstadd_front(t_list **lst, t_list *new);
void	ft_lstindex(t_list *stack);
int		ft_min_pos(t_list *stack);
int		ft_max_pos(t_list *stack);
void	ft_free_stack(t_list *stack);
void	ft_free_split(char **args);
char	**ft_split(const char *str, char c);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);
int		ft_strcmp(const char *s1, const char *s2);
void	ft_error_exit(t_list *stack_a, char **args, int is_split);
void	ft_error(void);
void	bucket_sort(t_list **stack_a, t_list **stack_b, t_count *count);
void	sort_three(t_list **stack_a, t_count *count);
void	selection_sort(t_list **stack_a, t_list **stack_b, t_count *count);
void	sort_small_a(t_list **stack_a, t_list **stack_b,
			int size, t_count *count);
void	sort_small_b(t_list **stack_a, t_list **stack_b,
			int size, t_count *count);
void	restore_a(t_list **stack_a, int rotated, t_count *count);
void	restore_b(t_list **stack_b, int rotated, t_count *count);
void	quicksort_a(t_list **stack_a, t_list **stack_b,
			int size, t_count *count);
void	quicksort_b(t_list **stack_a, t_list **stack_b,
			int size, t_count *count);
int		get_pivot(t_list *stack, int size);
void	quick_sort(t_list **stack_a, t_list **stack_b, t_count *count);
t_list	*parse_input(int argc, char **argv);
void	ft_adaptive(t_list **stack_a, t_list **stack_b, t_count *count);
void	print_benchmark(int disorder, const char *strategy, t_count *count);
int		compute_disorder(t_list *stack);
void	init_count(t_count *count);
int		total_count(t_count *count);
void	sa(t_list **stack_a, t_count *count);
void	sb(t_list **stack_b, t_count *count);
void	ss(t_list **stack_a, t_list **stack_b, t_count *count);
void	pa(t_list **stack_a, t_list **stack_b, t_count *count);
void	pb(t_list **stack_a, t_list **stack_b, t_count *count);
void	ra(t_list **stack_a, t_count *count);
void	rb(t_list **stack_b, t_count *count);
void	rr(t_list **stack_a, t_list **stack_b, t_count *count);
void	rra(t_list **stack_a, t_count *count);
void	rrb(t_list **stack_b, t_count *count);
void	rrr(t_list **stack_a, t_list **stack_b, t_count *count);
void	ft_free_stacks(t_list *stack_a, t_list *stack_b);

#endif
