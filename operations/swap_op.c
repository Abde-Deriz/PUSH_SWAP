/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:50:02 by melmaslo          #+#    #+#             */
/*   Updated: 2026/12/13 16:05:25 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"


#include "../push_swap.h"

static void swap(t_list **stack)
{
    t_list  *first;
    t_list  *second;
    t_list  *third;

    if (!stack || !*stack || !(*stack)->next)
        return ;

    first = *stack;
    second = first->next;
    third = second->next;

    first->next = third;
    if (third)
        third->prev = first;

    second->prev = NULL;
    second->next = first;
    first->prev = second;

    *stack = second;
}

void    sa(t_list **stack_a, t_stacks *stacks)
{
    if (!stack_a || !*stack_a || !(*stack_a)->next || !stacks)
        return ;

    swap(stack_a);
    stacks->ops[sa_op]++;
    ft_putstr("sa");
}

void    sb(t_list **stack_b, t_stacks *stacks)
{
    if (!stack_b || !*stack_b || !(*stack_b)->next || !stacks)
        return ;

    swap(stack_b);
    stacks->ops[sb_op]++;
    ft_putstr("sb");
}

void    ss(t_list **stack_a, t_list **stack_b, t_stacks *stacks)
{
    int a_valid;
    int b_valid;

    if (!stacks)
        return ;

    a_valid = (stack_a && *stack_a && (*stack_a)->next);
    b_valid = (stack_b && *stack_b && (*stack_b)->next);
    if (!a_valid && !b_valid)
        return ;

    swap(stack_a);
    swap(stack_b);
    stacks->ops[ss_op]++;
    ft_putstr("ss");
}