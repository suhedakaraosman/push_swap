/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rrotate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:33:21 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:33:21 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft/libft.h"

void	rra(t_stack_node **stack_a)
{
	if (ps_lstsize(*stack_a) < 2)
		return ;
	op_rrotate(stack_a);
	write(1, "rra\n", 4);
}

void	rrb(t_stack_node **stack_b)
{
	if (ps_lstsize(*stack_b) < 2)
		return ;
	op_rrotate(stack_b);
	write(1, "rrb\n", 4);
}

void	rrr(t_stack_node **stack_a, t_stack_node **stack_b)
{
	int	size_a;
	int	size_b;

	size_a = ps_lstsize(*stack_a);
	size_b = ps_lstsize(*stack_b);
	if (size_a < 2 && size_b < 2)
		return ;
	if (size_a >= 2)
		op_rrotate(stack_a);
	if (size_b >= 2)
		op_rrotate(stack_b);
	write(1, "rrr\n", 4);
}
