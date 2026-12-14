/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 09:36:26 by askantar          #+#    #+#             */
/*   Updated: 2026/12/14 14:17:02 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// this not enogh (still need to compare it with medium)
/*
test 10 numbers simple 31 win but is choose complex 67
test 20 numbers simple 82 win but is choose complex 162
test 50 numbers simple 441 but complex is 469
*/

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