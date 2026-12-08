/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_args.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 18:07:02 by askantar          #+#    #+#             */
/*   Updated: 2026/12/08 21:27:51 by askantar         ###   ########.fr       */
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

static int	validate_instruction(char *instruction, char *type)
{
	static int	c_flags;
	static int	c_bench;

	c_flags = 0;
	c_bench = 0;
	if (ft_strcmp(type, "--bench") && c_bench == 0)
	{
		c_bench = 1;
		return (TRUE);
	}
	else
	{
		if (ft_strcmp(instruction, "--simple") == 0
			|| ft_strcmp(instruction, "--medium") == 0
			|| ft_strcmp(instruction, "--complex") == 0
			|| ft_strcmp(instruction, "--adaptive") == 0)
		{
			if (c_flags)
				return (TRUE);
			c_flags = 1;
		}
	}
	return (FALSE);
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
	if (string[tmp] && !((string[tmp] >= 9 && string[tmp] <= 13)
			|| string[tmp] == ' '))
		return (FALSE);
	if (validate_instruction(instruction, "--bench") == FALSE
		|| validate_instruction(instruction, "4") == FALSE)
	{
		*index = tmp;
		return (TRUE);
	}
	return (FALSE);
}

static int	is_instruction(char *string, int *index, t_init_info *info)
{
	if (search_for_instructions(string, "--bench", index) == TRUE)
	{
		info->bench = TRUE;
		return (TRUE);
	}
	if (search_for_instructions(string, "--simple", index) == TRUE)
		info->strategy = SIMPLE;
	else if (search_for_instructions(string, "--medium", index) == TRUE)
		info->strategy = MEDIUM;
	else if (search_for_instructions(string, "--complex", index) == TRUE)
		info->strategy = COMPLEX;
	else if (search_for_instructions(string, "--adaptive", index) == TRUE)
		info->strategy = ADAPTIVE;
	else
		return (FALSE);
	return (TRUE);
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
			if ((av[i][j]) && (is_digit(av[i][j]) || av[i][j] == 32))
				j++;
			else if (is_digit(av[i][j]) || (is_operator(av[i][j])
					&& (j == 0 || is_whitespace(av[i][j - 1]))
						&& is_digit(av[i][j + 1])))
				j++;
			else if (av[i][j] == '-' && av[i][j + 1] == '-')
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

// int	validate_args(char **av, int ac, t_init_info **info)
// {
// 	int	i[2];

// 	i[0] = 1;
// 	while (i[0] < ac)
// 	{
// 		i[1] = 0;
// 		while (av[i[0]][i[1]])
// 		{
// 			if ((av[i[0]][i[1]]) && (is_digit(av[i[0]][i[1]]) 
//				|| av[i[0]][i[1]] == 32))
// 				i[1]++;
// 			else if (is_digit(av[i[0]][i[1]]) || (is_operator(av[i[0]][i[1]])
// 					&& (i[1] == 0 || is_whitespace(av[i[0]][i[1] - 1]))
// 						&& is_digit(av[i[0]][i[1] + 1])))
// 				i[1]++;
// 			else if (av[i[0]][i[1]] == '-' && av[i[0]][i[1] + 1] == '-')
// 			{
// 				if (is_instruction(av[i[0]], &i[1], *info) == FALSE)
// 					return (FALSE);
// 			}
// 			else if (!is_digit(av[i[0]][i[1]])
//				&& !(is_whitespace(av[i[0]][i[1]])))
// 				return (FALSE);
// 		}
// 		i[0]++;
// 	}
// 	return (TRUE);
// }
