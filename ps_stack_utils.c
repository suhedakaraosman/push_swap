/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_stack_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:32:39 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:32:39 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

t_stack_node	*ps_lstnew(int value)
{
	t_stack_node	*new_node;

	new_node = (t_stack_node *)malloc(sizeof(t_stack_node));
	if (new_node == NULL)
		return (NULL);
	new_node->value = value;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}

t_stack_node	*ps_lstlast(t_stack_node *stack)
{
	if (stack == NULL)
		return (NULL);
	while (stack->next != NULL)
	{
		stack = stack->next;
	}
	return (stack);
}

void	ps_lstadd_back(t_stack_node **stack, t_stack_node *new_node)
{
	t_stack_node	*last_node;

	if (stack == NULL || new_node == NULL)
		return ;
	if (*stack == NULL)
	{
		*stack = new_node;
		return ;
	}
	last_node = ps_lstlast(*stack);
	last_node->next = new_node;
	new_node->prev = last_node;
}

int	ps_lstsize(t_stack_node *stack)
{
	int	i;

	i = 0;
	while (stack != NULL)
	{
		stack = stack->next;
		i++;
	}
	return (i);
}

void	ps_lstclear(t_stack_node **stack)
{
	t_stack_node	*current;
	t_stack_node	*temp_next;

	if (stack == NULL || *stack == NULL)
		return ;
	current = *stack;
	while (current != NULL)
	{
		temp_next = current->next;
		free(current);
		current = temp_next;
	}
	*stack = NULL;
}
