/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaslo <melmaslo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 21:11:24 by askantar          #+#    #+#             */
/*   Updated: 2026/12/14 09:43:00 by melmaslo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	arguments_count(char **av, int ac)
{
	int	i;
	int	args_count;
	int	j;

	i = 1;
	args_count = 0;
	while (i < ac)
	{
		j = 0;
		while (av[i][j])
		{
			while (is_whitespace(av[i][j]))
				j++;
			while (is_digit(av[i][j]) || (av[i][j] == '-'
				&& is_digit(av[i][j + 1])))
			{
				if (is_whitespace(av[i][j + 1]) || av[i][j + 1] == '\0')
					args_count++;
				j++;
			}
			while (av[i][j] && !is_whitespace(av[i][j]))
				j++;
		}
		i++;
	}
	return (args_count);
}

static void	fill_number(char *str, int *arguments, int j,t_init_info *stack)
{
	int			f;
	int			add_number;
	char		*number;
	static int	arg_index;

// for each call store arg index
	f = j;
	while (is_digit(str[j]) || (str[j] == '-' && is_digit(str[j + 1])))
	{
		if (is_whitespace(str[j + 1]) || str[j + 1] == '\0')
		{
			number = ft_strcpy(&str[f], j - f + 1);
			add_number = ft_atoi(number,stack);
			free(number);
			arguments[arg_index] = add_number;
			arg_index++;
		}
		j++;
	}
}

static void	fill_arguments(int *arguments, char **av, int ac,t_init_info *stack)
{
	int	i;
	int	j;

	i = 1;
	while (i < ac)
	{
		j = 0;
		while (av[i][j])
		{
			while (is_whitespace(av[i][j]))
				j++;
			fill_number(av[i], arguments, j,stack);
			while (av[i][j] && !is_whitespace(av[i][j]))
				j++;
		}
		i++;
	}
}

int	fill_stack_a(t_init_info *stack, char **av, int ac)
{
	int	args_numbers;
	int	*arguments;

	args_numbers = arguments_count(av, ac);
	arguments = malloc(sizeof(int) * args_numbers);
	fill_arguments(arguments, av, ac,stack);
	stack->num_args = arguments;
	return (args_numbers);
}
