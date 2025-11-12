#include "push_swap.h"
#include "libft/libft.h"
#include <limits.h>

void    abort_mission(void)
{
    write(2,"error\n",6);
    exit(1);
}

static void validate_number_format(char *str)
{
    int i;

    i = 0;

    if (str[i] == '-' || str[i] == '+')
        i++;
    if (str[i] == '\0')
        abort_mission();
    while (str[i] != '\0')
    {
        if (str[i] < '0' || str[i] > '9')
            abort_mission();
        i++;
    }
}

static int  parse_safe_int(char *str)
{
    long long result;
    int i;
    int sign;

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
            abort_mission();
        if (sign == -1 && result > (long long)INT_MIN * -1)
            abort_mission();
        i++;
     }
     return ((int)(result * sign)); 
}
static void detect_repeat(t_stack_node *stack, int new_num)
{
    t_stack_node *current;
    
    current = stack;

    while (current != NULL)
    {
        if (current->value == new_num)
            abort_mission();
        current=current->next;
    }
}
void    parse_and_populate(char **args_list, t_stack_node **stack_a)
{
    int     i;
    int     num_int;
    t_stack_node  *new_node;

    i = 0;
    while (args_list[i] != NULL)
    {
        validate_number_format(args_list[i]);
        num_int = parse_safe_int(args_list[i]);
        detect_repeat(*stack_a, num_int);
        new_node = ps_lstnew(num_int);
        if (new_node == NULL)
            abort_mission();
        ps_lstadd_back(stack_a, new_node);
        i++;
    }
}
