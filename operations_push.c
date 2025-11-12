#include "push_swap.h"

void    pa(t_stack_node **stack_a, t_stack_node **stack_b)
{
    if (*stack_b == NULL)
        return;
    
    op_push(stack_a,stack_b);
    write(1,"pa\n",3);
}

void    pb(t_stack_node **stack_a, t_stack_node **stack_b)
{  
     if (*stack_a == NULL)
        return;
    op_push(stack_b,stack_a);
    write(1,"pb\n",3);
}