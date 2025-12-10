/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skaraosm <skaraosm@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 14:39:45 by skaraosm          #+#    #+#             */
/*   Updated: 2025/11/24 14:39:45 by skaraosm         ###   ########.fr       */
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

static int	contains_only_spaces(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] != ' ')
			return (0);
		i++;
	}
	return (1);
}

static void	check_args(int ac, char **av)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (contains_only_spaces(av[i]))
			abort_mission(NULL, NULL, 0);
		i++;
	}
	if (ac == 2 && !av[1][0])
		abort_mission(NULL, NULL, 0);
}

static char	**setup_args(int ac, char **av, int *is_split_flag)
{
	char	*joined_str;
	char	**args_list;

	if (ac < 2)
		return (NULL);
	joined_str = join_args(av);
	if (!joined_str)
		return (NULL);
	args_list = ft_split(joined_str, ' ');
	if (args_list == NULL)
	{
		free(joined_str);
		write(2, "Error\n", 6);
		return (NULL);
	}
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
	if (ac < 2)
		return (0);
	check_args(ac, av);
	args_list = setup_args(ac, av, &is_split);
	if (args_list == NULL)
		return (write_and_error());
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
