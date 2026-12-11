/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 11:20:36 by askantar          #+#    #+#             */
/*   Updated: 2026/12/11 15:02:38 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
in this bench print operation from struct t_stacks

use pointer of array

void print_operation(int index)
{
    static const char *operations[] = {
        "sa", "sb", "ss",
        "pa", "pb",
        "ra", "rb", "rr",
        "rra", "rrb", "rrr"
    };

    if (index < 0 || index >= 11)
        return;
    printf("%s\n", operations[index]);
}

*/

#include "../push_swap.h"

double compute_disorder(t_list *list , int size)
{
	t_list *current;
	t_list *compare;
	double mistakes = 0;
	double total_pairs = 0;
	if (size < 2 || !list)
		return (0.0);
	if (size < 6)
		return (1.0); // mean set small sort
	current = list;
	while (current)
	{
		compare = current->next;
		while (compare)
		{
			total_pairs++;
			if (current->index > compare->index) // can also use value
				mistakes++;
			compare = compare->next;
		}
		current = current->next;
	}
	if (total_pairs == 0.0)
		return (0.0);
	return (mistakes / total_pairs);
}


