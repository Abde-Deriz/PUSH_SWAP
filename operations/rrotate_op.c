#include "../push_swap.h"

void    rra(t_list **stack_a, t_stacks *stacks)
{
    t_list  *last;
    if (!stack_a || !*stack_a || !(*stack_a)->next)
        return ;

    last = list_last(*stack_a);
    last->prev->next = NULL;
    last->prev = NULL;
    last->next = *stack_a;
    (*stack_a)->prev = last;
    *stack_a = last;
    stacks->ops[rra_op]++;
}

void    rrb(t_list **stack_b, t_stacks *stacks)
{
    t_list  *last;
    if (!stack_b || !*stack_b || !(*stack_b)->next)
        return ;

    last = list_last(*stack_b);
    last->prev->next = NULL;
    last->prev = NULL;
    last->next = *stack_b;
    (*stack_b)->prev = last;
    *stack_b = last;
    stacks->ops[rrb_op]++;
}

void    rrr(t_list **stack_a,t_list **stack_b, t_stacks *stacks)
{
    rra(stack_a,stacks);
    rrb(stack_b,stacks);
    stacks->ops[rrr_op]++;
}