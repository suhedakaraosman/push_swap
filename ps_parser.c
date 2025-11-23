/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ps_parser.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:33:04 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:33:04 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft/libft.h"
#include <limits.h>

void	abort_mission(t_stack_node **stack_a, char **args_list, int is_split)
{
	int	i;

	if (stack_a && *stack_a)
		ps_lstclear(stack_a);
	if (is_split && args_list)
	{
		i = 0;
		while (args_list[i])
		{
			free(args_list[i]);
			i++;
		}
		free(args_list);
	}
	write(2, "Error\n", 6);
	exit(1);
}

static int	validate_number_format(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i] != '\0')
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

static long long	parse_safe_int(char *str)
{
	long long	result;
	int			i;
	int			sign;

	result = 0;
	i = 0;
	sign = 1;
	if (str[i] == '-')
	{
		sign = -1;
		i++;
	}
	else if (str[i] == '+')
		i++;
	while (str[i])
	{
		result = result * 10 + (str[i] - '0');
		if (sign == 1 && result > INT_MAX)
			return ((long long)INT_MAX + 1);
		if (sign == -1 && result > (long long)INT_MAX + 1)
			return ((long long)INT_MAX + 1);
		i++;
	}
	return ((int)(result * sign));
}

static int	detect_repeat(t_stack_node *stack, int new_num)
{
	if (!stack)
		return (0);
	while (stack)
	{
		if (stack->value == new_num)
			return (1);
		stack = stack->next;
	}
	return (0);
}

void	parse_and_populate(char **args_list, t_stack_node **stack_a,
			int is_split)
{
	int				i;
	long long		num_ll;
	t_stack_node	*new_node;

	i = 0;
	while (args_list[i])
	{
		if (!validate_number_format(args_list[i]))
			abort_mission(stack_a, args_list, is_split);
		num_ll = parse_safe_int(args_list[i]);
		if (num_ll > INT_MAX || num_ll < INT_MIN)
			abort_mission(stack_a, args_list, is_split);
		if (detect_repeat(*stack_a, (int)num_ll))
			abort_mission(stack_a, args_list, is_split);
		new_node = ps_lstnew((int)num_ll);
		if (!new_node)
			abort_mission(stack_a, args_list, is_split);
		ps_lstadd_back(stack_a, new_node);
		i++;
	}
}
