/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 18:31:02 by askantar          #+#    #+#             */
/*   Updated: 2026/12/14 17:08:14 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
// in selection sort
/*
use min if found (min <=size/2 )to check if need ra or sa (ex ra 3 and sa 10)time
fin_Min
*/

int min_position_index(t_list *stack_a, int *position)
{
    int min;
    int i;

    if (!stack_a)
        return (-1);
    min = stack_a->index;
    *position = 0;
    i = 0;
    while (stack_a)
    {
        if (stack_a->index < min)
        {
            min = stack_a->index;
            *position = i;
        }
        stack_a = stack_a->next;
        i++;
    }
    return (min);
}
// hard code to reduce operations
int is_sorted(t_list *stack)
{
    while (stack && stack->next)
    {
        if (stack->index > stack->next->index)
            return (TRUE);
        stack = stack->next;
    }
    return (FALSE);
}




//old version
void simpleee(t_stacks *stack, int size)
{
    int min_pos;
    int size_a = size;
    min_position_index(stack->a, &min_pos);
    while (stack->a)
    {
        min_pos = 0;
        min_position_index(stack->a, &min_pos);
        if (min_pos <=  size_a / 2) // stack->size_a
        {
            while (min_pos-- > 0)
                ra(&stack->a, stack);
        }//v
        else
        {
            int rotations = size_a - min_pos;
            while (rotations-- > 0)
                rra(&stack->a, stack);
        }
        pb(&stack->a, &stack->b, stack);
        size_a--;
    }

    while (stack->b)
    {
        pa(&stack->a, &stack->b, stack);
    }
}

// new version is always reduce only 5 even if 500 5000...
void simple(t_stacks *stack, int size)
{
	int min_pos;
	int size_a = size;
	int rotations;

	if (!stack || !stack->a || size <= 1)
        return;
    if (is_sorted(stack->a))
        return;
    size_a = size;
	while (size_a > 2 && !is_sorted(stack->a)) // to reduce 
	{
		min_position_index(stack->a, &min_pos);
		if (min_pos <=  size_a / 2) // stack->size_a
		{
			rotations = min_pos;
			while (rotations-- > 0)
				ra(&stack->a, stack);
		}//v
		else
		{
			rotations = size_a - min_pos;
			while (rotations-- > 0)
				rra(&stack->a, stack);
		}
		pb(&stack->a, &stack->b, stack);
		size_a--;
	}
	    // Handle the last two elements
    // Handle the last two elements

    while (stack->b)
		pa(&stack->a, &stack->b, stack);
}
// #include <stdio.h>
// void bench(t_stacks *stack)
// {
// 	printf("\n\n\n \
// 			ra [%d]\n \
// 			rra [%d]\n \
// 			pb [%d]\n \
// 			pa [%d]\n " 
// 			, stack->ops[ra_op]
// 			, stack->ops[rra_op]
// 			, stack->ops[pb_op]
// 			, stack->ops[pa_op]);
// }

// void	init_(t_stacks *stacks)
// {
// 	// init stack
// 	stacks->a = NULL;
// 	stacks->b = NULL;
// 	stacks->size_a = 0;
// 	stacks->size_b = 0;
// 	int i = 0;
// 	while (i < 11)
//         stacks->ops[i++] = 0;
// }
// int main()
// {
// 	int arr[] = {10 ,6, 0 ,4, 2, 5};
// 	t_stacks *stack;
// 	stack = malloc(sizeof(t_stacks));
// 	init_(stack);
// 	stack->a = append_value(arr, sizeof(arr) / sizeof(arr[0]));
// 	//print_list(stack->a);
// 	set_index(stack->a);
// 	sort_simple(stack, 6);
// 	//print_list(stack->a);
// 	bench(stack);

// }
