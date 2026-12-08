/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:52:23 by askantar          #+#    #+#             */
/*   Updated: 2026/12/08 20:28:40 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// we can check duplicate here 
int	parse_args(int ac, char **av, t_init_info **stack_a)
{
	int	args_count;

	args_count = fill_stack_a(*stack_a, av, ac);
	return (args_count);
}
