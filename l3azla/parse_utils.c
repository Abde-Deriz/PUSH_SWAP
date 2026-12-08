/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:27:42 by askantar          #+#    #+#             */
/*   Updated: 2026/12/08 20:27:43 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int arguments_count(char **av,int ac)
{
	int i;
	int args_count;
	int j;

	i = 1;
	args_count = 0;
	while (i < ac)
	{
		j = 0;
		while(av[i][j])
		{
			while (is_whitespace(av[i][j]))
				j++;
			while (is_digit(av[i][j]) || av[i][j] == '-') 
			{
				if(is_whitespace(av[i][j]) || av[i][j + 1] == '\0')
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

static void fill_arguments(int *arguments, char **av,int ac)
{
	int i;
	int j;
	int f;
	int argIndex;
	int addNumber;
	char *number;

	f = 0;
	i = 1;
	argIndex = 0;
	while (i < ac)
	{
		j = 0;
		while(av[i][j])
		{
			while (is_whitespace(av[i][j]))
				j++;
			f = j;
			while (is_digit(av[i][j]) || (av[i][j] == '-' && is_digit(av[i][j + 1]) )) // this makes sure to treat - sign
			{
				if(is_whitespace(av[i][j + 1]) || av[i][j + 1] == '\0')
				{   
					number = ft_strcpy(&av[i][f],j - f + 1);
					addNumber = ft_atoi(number);
					free(number);
					arguments[argIndex] = addNumber;
					argIndex++;
				}
				j++;
			}
			while (av[i][j] && !is_whitespace(av[i][j]))
				j++;
		}
		i++;
	}
}

int fill_stack_a(t_init_info *stack,char **av,int ac)
{
	int args_numbers;
	int *arguments;

	args_numbers = arguments_count(av,ac);
	arguments = malloc(sizeof(int) * args_numbers);
	fill_arguments(arguments,av,ac);
	stack->stack_a = arguments;
	return(args_numbers);
}
