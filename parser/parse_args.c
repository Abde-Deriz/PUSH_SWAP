/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaslo <melmaslo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:52:23 by askantar          #+#    #+#             */
/*   Updated: 2026/12/10 11:03:38 by melmaslo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// we can check duplicate here 
int	parse_args(int ac, char **av, t_init_info **info)
{
	int	args_count;

	args_count = fill_stack_a(*info, av, ac);
	return (args_count);
}
