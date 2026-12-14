/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 20:55:10 by melmaslo          #+#    #+#             */
/*   Updated: 2026/12/14 13:24:47 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int max_bits(int size)
{
    int bits;
    bits = 0;
    while (((size - 1) >>bits) != 0)
    {
        bits++;
    }
    return (bits);
}

void complex(t_list **stack_a, t_list **stack_b, t_stacks *i_stack)
{
    int index;
    int i;
    int size;
    index = 0;
    size = i_stack->size_a;
    while (index < max_bits(size))
    {
        i = 0;
        while (i < size)
        {
            if((((*stack_a)->index >> index) & 1) == 0)
                pb(stack_a,stack_b,i_stack);
            else
                ra(stack_a,i_stack);
            i++;
        }
        while (*stack_b)
            pa(stack_a,stack_b,i_stack);
        index++;
    }
}