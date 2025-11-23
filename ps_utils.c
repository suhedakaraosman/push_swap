/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:32:32 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:32:32 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

void	op_swap(t_stack_node **stack)
{
	t_stack_node	*first;
	t_stack_node	*second;
	t_stack_node	*third;

	first = *stack;
	second = first->next;
	third = second->next;
	if (third != NULL)
		third->prev = first;
	first->next = third;
	first->prev = second;
	second->next = first;
	second->prev = NULL;
	*stack = second;
}

void	op_push(t_stack_node **stack_to, t_stack_node **stack_from)
{
	t_stack_node	*node_to_move;
	t_stack_node	*old_to_head;

	if (*stack_from == NULL)
		return ;
	node_to_move = *stack_from;
	old_to_head = *stack_to;
	*stack_from = node_to_move->next;
	if (*stack_from != NULL)
		(*stack_from)->prev = NULL;
	node_to_move->next = old_to_head;
	node_to_move->prev = NULL;
	if (old_to_head != NULL)
		old_to_head->prev = node_to_move;
	*stack_to = node_to_move;
}

void	op_rotate(t_stack_node **stack)
{
	t_stack_node	*first;
	t_stack_node	*last;
	t_stack_node	*new_head;

	if (ps_lstsize(*stack) < 2)
		return ;
	first = *stack;
	new_head = first->next;
	last = ps_lstlast(*stack);
	new_head->prev = NULL;
	last->next = first;
	first->prev = last;
	first->next = NULL;
	*stack = new_head;
}

void	op_rrotate(t_stack_node **stack)
{
	t_stack_node	*last;
	t_stack_node	*second_last;
	t_stack_node	*old_head;

	if (ps_lstsize(*stack) < 2)
		return ;
	last = ps_lstlast(*stack);
	second_last = last->prev;
	old_head = *stack;
	second_last->next = NULL;
	last->prev = NULL;
	last->next = old_head;
	old_head->prev = last;
	*stack = last;
}

char	*join_args(char **av)
{
	char	*str;
	char	*tmp;
	int		i;

	i = 1;
	str = ft_strdup("");
	if (!str)
		return (NULL);
	while (av[i])
	{
		tmp = ft_strjoin(str, av[i]);
		free(str);
		str = tmp;
		tmp = ft_strjoin(str, " ");
		free(str);
		str = tmp;
		i++;
	}
	return (str);
}
