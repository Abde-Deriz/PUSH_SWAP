/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate_op.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaslo <melmaslo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:07:29 by melmaslo          #+#    #+#             */
/*   Updated: 2026/12/13 16:07:30 by melmaslo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void reverse_rotate(t_list **stack)
{
    t_list  *last;
    if (!stack || !*stack || !(*stack)->next)
        return ;

    last = list_last(*stack);
    last->prev->next = NULL;
    last->prev = NULL;
    last->next = *stack;
    (*stack)->prev = last;
    *stack = last;
}

void    rra(t_list **stack_a, t_stacks *stacks)
{
    if (!stack_a || !*stack_a || !(*stack_a)->next || !stacks)
        return ;
    reverse_rotate(stack_a);
    stacks->ops[rra_op]++;
    ft_putstr("rra\n");
}

void    rrb(t_list **stack_b, t_stacks *stacks)
{
    if (!stack_b || !*stack_b || !(*stack_b)->next || !stacks)
        return ;
    reverse_rotate(stack_b);
    stacks->ops[rrb_op]++;
    ft_putstr("rrb\n");
}

void    rrr(t_list **stack_a, t_list **stack_b, t_stacks *stacks)
{
    int a_valid;
    int b_valid;

    if (!stacks)
        return ;

    a_valid = (stack_a && *stack_a && (*stack_a)->next);
    b_valid = (stack_b && *stack_b && (*stack_b)->next);
    if (!a_valid && !b_valid)
        return ;

    if (a_valid)
        reverse_rotate(stack_a);
    if (b_valid)
        reverse_rotate(stack_b);

    stacks->ops[rrr_op]++;
    ft_putstr("rrr\n");
}