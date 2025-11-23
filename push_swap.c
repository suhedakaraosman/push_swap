/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 20:32:23 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/23 20:32:23 by skaraosm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "libft/libft.h"

static void	free_list(char **args_list)
{
	int	i;

	i = 0;
	while (args_list[i] != NULL)
	{
		free(args_list[i]);
		i++;
	}
	free(args_list);
}

static int	is_sorted(t_stack_node *stack)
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

static void	start_sorting(t_stack_node **stack_a, t_stack_node **stack_b)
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

static char	**setup_args(int ac, char **av, int *is_split_flag)
{
	char	*joined_str;
	char	**args_list;

	(void)ac;
	if (ac < 2)
		return (NULL);
	joined_str = join_args(av);
	if (!joined_str)
		return (NULL);
	args_list = ft_split(joined_str, ' ');
	free(joined_str);
	*is_split_flag = 1;
	return (args_list);
}

int	main(int ac, char *av[])
{
	t_stack_node	*stack_a;
	t_stack_node	*stack_b;
	char			**args_list;
	int				is_split;

	stack_a = NULL;
	stack_b = NULL;
	is_split = 0;
	if (ac < 2 || (ac == 2 && !av[1][0]))
	{
		if (ac == 2)
			abort_mission(NULL, NULL, 0);
		return (0);
	}
	args_list = setup_args(ac, av, &is_split);
	if (is_split && args_list && !args_list[0])
		abort_mission(NULL, args_list, is_split);
	parse_and_populate(args_list, &stack_a, is_split);
	if (is_split)
		free_list(args_list);
	start_sorting(&stack_a, &stack_b);
	ps_lstclear(&stack_a);
	ps_lstclear(&stack_b);
	return (0);
}
