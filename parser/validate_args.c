/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaslo <melmaslo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:07:02 by askantar          #+#    #+#             */
/*   Updated: 2026/12/14 09:49:30 by melmaslo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	check_duplicate(int *arr, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] == arr[j])
				return (FALSE);
			j++;
		}
		i++;
	}
	return (TRUE);
}

static int	search_for_instructions(char *string, char *instruction, int *index)
{
	int	i;
	int	tmp;

	i = 0;
	tmp = *index;
	while (instruction[i])
	{
		if (string[tmp] != instruction[i])
			return (FALSE);
		tmp++;
		i++;
	}
	if (string[tmp] && !is_whitespace(string[tmp]))
		return (FALSE);
	*index = tmp;
	return (TRUE);
}

static int	set_strategy(t_init_info *info, int strategy)
{
	if (info->strategy != NONE)
	{
		return (FALSE);// second algo flag -> error
	}
	info->strategy = strategy;
	return (TRUE);
}

static int	is_instruction(char *s, int *index, t_init_info *info)
{
	if (search_for_instructions(s, "--bench", index) == TRUE)
	{
		if (info->bench == TRUE)
			return (FALSE);// duplicate --bench -> error
		info->bench = TRUE;
		return (TRUE);
	}
	if (search_for_instructions(s, "--simple", index) == TRUE)
		return (set_strategy(info, SIMPLE));
	if (search_for_instructions(s, "--medium", index) == TRUE)
		return (set_strategy(info, MEDIUM));
	if (search_for_instructions(s, "--complex", index) == TRUE)
		return (set_strategy(info, COMPLEX));
	if (search_for_instructions(s, "--adaptive", index) == TRUE)
		return (set_strategy(info, ADAPTIVE));
	return (FALSE);
}

int	validate_args(char **av, int ac, t_init_info **info)
{
	int	i;
	int	j;

	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j])
		{
			if ((av[i][j]) && (is_whitespace(av[i][j])))
				j++;
			else if (is_digit(av[i][j]) || (is_operator(av[i][j])
				&& (j == 0 || is_whitespace(av[i][j - 1]))
						&& is_digit(av[i][j + 1])))
				j++;
			else if ((j == 0 || is_whitespace(av[i][j - 1])) 
				&& av[i][j] == '-' && av[i][j + 1] == '-')
			{
				if (is_instruction(av[i], &j, *info) == FALSE)
					return (FALSE);
			}
			else if (!is_digit(av[i][j]) && !(is_whitespace(av[i][j])))
				return (FALSE);
		}
		i++;
	}
	return (TRUE);
}
