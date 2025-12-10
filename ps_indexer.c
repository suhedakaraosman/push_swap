/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_indexer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:33:11 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:33:11 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static int	*copy_stack_to_array(t_stack_node *stack, int size)
{
	int				*array;
	int				i;
	t_stack_node	*current;

	array = (int *)malloc(sizeof(int) * size);
	if (array == NULL)
		return (NULL);
	i = 0;
	current = stack;
	while (current != NULL && i < size)
	{
		array[i] = current->value;
		current = current->next;
		i++;
	}
	return (array);
}

static void	sort_array(int *array, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while (j < size - i - 1)
		{
			if (array[j] > array[j + 1])
			{
				temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;
			}
			j++;
		}
		i++;
	}
}

static void	update_stack_with_indices(t_stack_node *stack, int *sorted_array,
			int size)
{
	t_stack_node	*current_node;
	int				i;

	current_node = stack;
	while (current_node != NULL)
	{
		i = 0;
		while (i < size)
		{
			if (current_node->value == sorted_array[i])
			{
				current_node->value = i;
				break ;
			}
			i++;
		}
		current_node = current_node->next;
	}
}

void	index_the_stack(t_stack_node **stack_a)
{
	int	size;
	int	*array;

	if (*stack_a == NULL)
		return ;
	size = ps_lstsize(*stack_a);
	array = copy_stack_to_array(*stack_a, size);
	if (array == NULL)
		abort_mission(stack_a, NULL, 0);
	sort_array(array, size);
	update_stack_with_indices(*stack_a, array, size);
	free(array);
}
