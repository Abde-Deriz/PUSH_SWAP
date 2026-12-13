/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_op.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:56:26 by askantar          #+#    #+#             */
/*   Updated: 2026/12/13 16:05:05 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void rotate(t_list **stack)
{
    t_list *last;
    t_list *tmp;
    if (!stack || !*stack || !(*stack)->next)
        return;
    tmp = (*stack)->next;
    last = list_last(*stack);
	
    last->next = *stack;
    (*stack)->prev = last;
    (*stack)->next = NULL;
	
	tmp->prev = NULL;
    (*stack) = tmp;
}

void ra(t_list **stack_a ,t_stacks *stacks)
{
    if (!stack_a || !*stack_a || !(*stack_a)->next || !stacks)
        return;
    rotate(stack_a);
    stacks->ops[ra_op]++;
    ft_putstr("ra");
}

void rb(t_list **stack_b ,t_stacks *stacks)
{
    if (!stack_b || !*stack_b || !(*stack_b)->next || !stacks)
        return;
    rotate(stack_b);
    stacks->ops[rb_op]++;
    ft_putstr("rb");
}
void rr(t_list **stack_a, t_list **stack_b, t_stacks *stacks)
{
    int a_valid;
    int b_valid;

    a_valid = (stack_a && *stack_a && (*stack_a)->next);
    b_valid = (stack_b && *stack_b && (*stack_b)->next);

    if (!a_valid && !b_valid)
        return;

    if (a_valid)
        rotate(stack_a);
    if (b_valid)
        rotate(stack_b);

    stacks->ops[rr_op]++;
    ft_putstr("rr");
}