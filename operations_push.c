/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_push.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:33:32 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:33:32 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft/libft.h"

void	pa(t_stack_node **stack_a, t_stack_node **stack_b)
{
	if (*stack_b == NULL)
		return ;
	op_push(stack_a, stack_b);
	write(1, "pa\n", 3);
}

void	pb(t_stack_node **stack_a, t_stack_node **stack_b)
{
	if (*stack_a == NULL)
		return ;
	op_push(stack_b, stack_a);
	write(1, "pb\n", 3);
}
