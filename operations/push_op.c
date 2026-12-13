/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_op.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:54:01 by melmaslo          #+#    #+#             */
/*   Updated: 2026/12/13 16:05:36 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"


void pa(t_list **stack_a, t_list **stack_b, t_stacks *stacks)
{
    t_list *tmp;

    if (!stack_b || !stack_a || !*stack_b || !stacks)
        return;
    tmp = *stack_b;
    *stack_b = tmp->next;
    if (*stack_b)
        (*stack_b)->prev = NULL;
    tmp->prev = NULL;
    tmp->next = *stack_a;
    if (*stack_a)
        (*stack_a)->prev = tmp;
    *stack_a = tmp;
    stacks->ops[pa_op]++;
    ft_putstr("pa");
}

void pb(t_list **stack_a, t_list **stack_b, t_stacks *stacks)
{
    t_list *tmp;
    if (!stack_a || !stack_b || !*stack_a || !stacks)
        return;
    tmp = *stack_a;
    *stack_a = tmp->next;
    if (*stack_a)
        (*stack_a)->prev = NULL;
    tmp->prev = NULL;
	tmp->next = *stack_b;
    if (*stack_b)
        (*stack_b)->prev = tmp;
    *stack_b = tmp;
	stacks->ops[pb_op]++;
    ft_putstr("pb");
}