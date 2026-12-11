#include "../push_swap.h"

void ra(t_list **stack_a ,t_stacks *stacks)
{
    t_list *last;
    t_list *tmp;
    if (!stack_a || !*stack_a || !(*stack_a)->next)
        return;
    tmp = (*stack_a)->next;
    last = list_last(*stack_a);
    last->next = *stack_a;
    (*stack_a)->next = NULL;
    (*stack_a) = tmp;
    stacks->ops[ra_op]++;
}

void rb(t_list **stack_b ,t_stacks *stacks)
{
    t_list *last;
    t_list *tmp;
    if (!stack_b || !*stack_b || !(*stack_b)->next)
        return;
    tmp = (*stack_b)->next;
    last = list_last(*stack_b);
    last->next = *stack_b;
    (*stack_b)->next = NULL;
    (*stack_b) = tmp;
    stacks->ops[rb_op]++;
}
void rr(t_list **stack_a ,t_list **stack_b,t_stacks *stacks)
{
    ra(stack_a,stacks);
    rb(stack_b,stacks);
    stacks->ops[rr_op]++;
}