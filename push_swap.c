#include "push_swap.h"
#include "libft/libft.h"

static void free_list(char **args_list)
{
    int i;

    i = 0;
    while (args_list[i] != NULL)
    {
        free(args_list[i]);
        i++;
    }
    free(args_list);
}

static int  is_sorted(t_stack_node *stack)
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

static void start_sorting(t_stack_node **stack_a, t_stack_node **stack_b)
{
    int size;

    size = ps_lstsize(*stack_a); 

    if (size <= 1 || is_sorted(*stack_a) == 1)
        return;
    if (size == 2)
        sa(stack_a);
    else if (size == 3)
        sort_three(stack_a);
    else if (size <= 5)
        sort_five(stack_a, stack_b);
    else
        radix_sort(stack_a, stack_b);
}

static char **setup_args(int ac, char **av, int *is_split_flag)
{
    char    **args_list;

    args_list = NULL;
    if (ac == 2)
    {
        args_list = ft_split(av[1], ' ');
        *is_split_flag = 1;
    }
    else if (ac > 2)
    {
        args_list = av + 1;
    }
    return (args_list);
}

int main(int ac, char *av[])
{
    t_stack_node    *stack_a;
    t_stack_node    *stack_b;
    char            **args_list;
    int             is_split;

    if (ac == 1)
        return (0);
    stack_a = NULL;
    stack_b = NULL;
    is_split = 0;

    args_list = setup_args(ac, av, &is_split);
    parse_and_populate(args_list, &stack_a);
    if (is_split == 1)
        free_list(args_list);
    start_sorting(&stack_a, &stack_b);
    ps_lstclear(&stack_a);
    ps_lstclear(&stack_b);
    
    return (0);
}
