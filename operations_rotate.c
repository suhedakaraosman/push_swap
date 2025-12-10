/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:33:25 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:33:25 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <unistd.h>

void	ra(t_stack_node **stack_a)
{
	if (ps_lstsize(*stack_a) < 2)
		return ;
	op_rotate(stack_a);
	write(1, "ra\n", 3);
}
