/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_main_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:39:08 by skaraosm          #+#    #+#             */
/*   Updated: 2025/12/07 15:08:10 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

int	is_sorted(t_stack_node *stack)
{
	if (stack == NULL || stack->next == NULL)
		return (1);
	while (stack->next != NULL)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	start_sorting(t_stack_node **stack_a, t_stack_node **stack_b)
{
	int	size;

	size = ps_lstsize(*stack_a);
	if (size <= 1 || is_sorted(*stack_a) == 1)
		return ;
	if (size == 2)
		sa(stack_a);
	else if (size == 3)
		sort_three(stack_a);
	else if (size <= 5)
		sort_five(stack_a, stack_b);
	else
	{
		index_the_stack(stack_a);
		radix_sort(stack_a, stack_b);
	}
}
