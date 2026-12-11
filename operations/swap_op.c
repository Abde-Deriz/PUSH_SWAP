/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaslo <melmaslo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:50:02 by melmaslo          #+#    #+#             */
/*   Updated: 2026/12/10 18:24:08 by melmaslo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void sa(t_list **stack_a,t_stacks *stacks)
{
    t_list *tmp;
    t_list *tmp2;
    t_list *third;
    
    if (!stack_a || !*stack_a || !(*stack_a)->next)
        return;

    third = (*stack_a)->next->next; 
    tmp = (*stack_a)->next;
    tmp2 = (*stack_a);
    
    (*stack_a) = tmp;
    (*stack_a)->next = tmp2;
    (*stack_a)->next->next = third;
    stacks->ops[sa_op]++;
}
void sb(t_list **stack_b,t_stacks *stacks)
{
    t_list *tmp;
    t_list *tmp2;
    t_list *third;
    
    if (!stack_b || !*stack_b || !(*stack_b)->next)
        return;

    third = (*stack_b)->next->next;
    tmp = (*stack_b)->next;
    tmp2 = (*stack_b);
    
    (*stack_b) = tmp;
    (*stack_b)->next = tmp2;
    (*stack_b)->next->next = third;
    stacks->ops[sb_op]++;
}

void ss(t_list **stack_a,t_list **stack_b,t_stacks *stacks)
{
    sa(stack_a,stacks);
    sb(stack_b,stacks);
    stacks->ops[ss_op]++;
}

