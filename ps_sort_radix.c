/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_sort_radix.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:32:49 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:32:49 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

static int	get_max_bits(t_stack_node *stack)
{
	t_stack_node	*current;
	int				max_index;
	int				max_bits;

	current = stack;
	max_index = current->value;
	while (current != NULL)
	{
		if (current->value > max_index)
			max_index = current->value;
		current = current->next;
	}
	max_bits = 0;
	if (max_index == 0)
		return (1);
	while (max_index > 0)
	{
		max_index = max_index >> 1;
		max_bits++;
	}
	return (max_bits);
}

void	radix_sort(t_stack_node **stack_a, t_stack_node **stack_b)
{
	int	i;
	int	j;
	int	max_bits;
	int	size;
	int	num;

	i = 0;
	max_bits = get_max_bits(*stack_a);
	size = ps_lstsize(*stack_a);
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			num = (*stack_a)->value;
			if (((num >> i) & 1) == 0)
				pb(stack_a, stack_b);
			else
				ra(stack_a);
			j++;
		}
		while (ps_lstsize(*stack_b) > 0)
			pa(stack_a, stack_b);
		i++;
	}
}

int	write_and_error(void)
{
	write(1, "Error\n", 6);
	return (1);
}
