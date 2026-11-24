/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbardeau <mbardeau@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 06:43:13 by jebuscai          #+#    #+#             */
/*   Updated: 2026/11/23 14:00:55 by mbardeau         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_H
# define CHECKER_H
# include "push_swap.h"
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

typedef struct s_line
{
	char			*content;
	struct s_line	*next;
}	t_line;

int		get_line_len(t_line *line);
void	ft_lineadd_back(t_line **line, t_line *new);
void	ft_lineclear(t_line **line);
int		find_newline(t_line *line);
t_line	*ft_linenew(char *content);
char	*get_next_line(int fd);
int		read_moves(t_list **stack_a, t_list **stack_b);
void	check_sa(t_list **stack_a);
void	check_sb(t_list **stack_b);
void	check_ss(t_list **stack_a, t_list **stack_b);
void	check_pa(t_list **stack_a, t_list **stack_b);
void	check_pb(t_list **stack_a, t_list **stack_b);
void	check_ra(t_list **stack_a);
void	check_rb(t_list **stack_b);
void	check_rr(t_list **stack_a, t_list **stack_b);
void	check_rra(t_list **stack_a);
void	check_rrb(t_list **stack_b);
void	check_rrr(t_list **stack_a, t_list **stack_b);

#endif
