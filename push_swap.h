/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:33:52 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:33:52 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_stack_node
{
	int					value;
	struct s_stack_node	*next;
	struct s_stack_node	*prev;
}	t_stack_node;

void			abort_mission(t_stack_node **stack_a, char **args_list,
					int is_split);

void			parse_and_populate(char **args_list, t_stack_node **stack_a,
					int is_split);

void			index_the_stack(t_stack_node **stack_a);

void	start_sorting(t_stack_node **stack_a, t_stack_node **stack_b);

int	is_sorted(t_stack_node *stack);

t_stack_node	*ps_lstnew(int value);
t_stack_node	*ps_lstlast(t_stack_node *stack);
void			ps_lstadd_back(t_stack_node **stack, t_stack_node *new_node);
int				ps_lstsize(t_stack_node *stack);
void			ps_lstclear(t_stack_node **stack);

void			op_swap(t_stack_node **stack);
void			op_push(t_stack_node **stack_to, t_stack_node **stack_from);
void			op_rotate(t_stack_node **stack);
void			op_rrotate(t_stack_node **stack);
char			*join_args(char **av);

void			sa(t_stack_node **stack_a);
void			sb(t_stack_node **stack_b);
void			ss(t_stack_node **stack_a, t_stack_node **stack_b);
void			pa(t_stack_node **stack_a, t_stack_node **stack_b);
void			pb(t_stack_node **stack_a, t_stack_node **stack_b);
void			ra(t_stack_node **stack_a);
void			rb(t_stack_node **stack_b);
void			rr(t_stack_node **stack_a, t_stack_node **stack_b);
void			rra(t_stack_node **stack_a);
void			rrb(t_stack_node **stack_b);
void			rrr(t_stack_node **stack_a, t_stack_node **stack_b);

void			sort_three(t_stack_node **stack_a);
void			sort_five(t_stack_node **stack_a, t_stack_node **stack_b);

void			radix_sort(t_stack_node **stack_a, t_stack_node **stack_b);

#endif