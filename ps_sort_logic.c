/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_sort_logic.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:33:00 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:33:00 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap.h"

static int	get_smallest_pos(t_stack_node *stack)
{
	t_stack_node	*current;
	int				min_index_value;
	int				min_pos;
	int				current_pos;

	current = stack;
	min_index_value = current->value;
	min_pos = 0;
	current_pos = 0;
	while (current != NULL)
	{
		if (current->value < min_index_value)
		{
			min_index_value = current->value;
			min_pos = current_pos;
		}
		current = current->next;
		current_pos++;
	}
	return (min_pos);
}

void	sort_three(t_stack_node **stack_a)
{
	int	top;
	int	middle;
	int	bottom;

	top = (*stack_a)->value;
	middle = (*stack_a)->next->value;
	bottom = (*stack_a)->next->next->value;
	if (top > middle && top > bottom)
	{
		ra(stack_a);
		if (middle > bottom)
			sa(stack_a);
	}
	else if (middle > top && middle > bottom)
	{
		rra(stack_a);
		if (top < bottom)
			sa(stack_a);
	}
	else if (top > middle)
		sa(stack_a);
}

static void	push_smallest_to_b(t_stack_node **stack_a, t_stack_node **stack_b)
{
	int	size_a;
	int	pos_smallest;
	int	moves_needed;

	size_a = ps_lstsize(*stack_a);
	pos_smallest = get_smallest_pos(*stack_a);
	if (pos_smallest <= size_a / 2)
	{
		moves_needed = pos_smallest;
		while (moves_needed > 0)
		{
			ra(stack_a);
			moves_needed--;
		}
	}
	else
	{
		moves_needed = size_a - pos_smallest;
		while (moves_needed > 0)
		{
			rra(stack_a);
			moves_needed--;
		}
	}
	pb(stack_a, stack_b);
}

void	sort_five(t_stack_node **stack_a, t_stack_node **stack_b)
{
	int	size;

	size = ps_lstsize(*stack_a);
	while (size > 3)
	{
		push_smallest_to_b(stack_a, stack_b);
		size--;
	}
	sort_three(stack_a);
	while (ps_lstsize(*stack_b) > 0)
	{
		pa(stack_a, stack_b);
	}
}
