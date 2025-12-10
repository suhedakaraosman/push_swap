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
#include <unistd.h>

void	sa(t_stack_node **stack_a)
{
	if (ps_lstsize(*stack_a) < 2)
		return ;
	op_swap(stack_a);
	write(1, "sa\n", 3);
}
