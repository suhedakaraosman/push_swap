/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_swap.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:33:17 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:33:17 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft/libft.h"

void	sa(t_stack_node **stack_a)
{
	if (ps_lstsize(*stack_a) < 2)
		return ;
	op_swap(stack_a);
	write(1, "sa\n", 3);
}

void	sb(t_stack_node **stack_b)
{
	if (ps_lstsize(*stack_b) < 2)
		return ;
	op_swap(stack_b);
	write(1, "sb\n", 3);
}

void	ss(t_stack_node **stack_a, t_stack_node **stack_b)
{
	int	size_a;
	int	size_b;

	size_a = ps_lstsize(*stack_a);
	size_b = ps_lstsize(*stack_b);
	if (size_a < 2 && size_b < 2)
		return ;
	if (size_a >= 2)
		op_swap(stack_a);
	if (size_b >= 2)
		op_swap(stack_b);
	write(1, "ss\n", 3);
}
