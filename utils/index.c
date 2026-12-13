/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 11:20:39 by askantar          #+#    #+#             */
/*   Updated: 2026/12/13 15:34:45 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

//normalization by rank index

// usage in main before sorted call set_index
void	set_index(t_list *a)
{
	t_list	*current;
	t_list	*compare;
	int		rank;

	current = a;
	while (current)
	{
		rank = 0;
		compare = a;
		while (compare)
		{
			if (compare->value < current->value)
				rank++;
			compare = compare->next;
		}
		current->index = rank;
		current = current->next;
	}
}
void print_index(t_list *list, int size)
{
    printf("%-10s | %-10s\n", "Index", "Value");
    printf("-----------------------\n");

    for (int i = 0; i < size && list; i++)
    {
        printf("%-10d | %-10d\n",
               list->index,
               list->value);
        list = list->next;
    }
}

/*
main()
validation and parsing
creat stack a
set index (normalization use rank index)
if (ADAPTIVE || BENCH)
	compute_disorder()
choose sorting strategy
execute sorting
if (BENCH)
	print
print operations


*/