/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils_c.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:16:48 by askantar          #+#    #+#             */
/*   Updated: 2026/12/08 20:27:29 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	is_digit(int c)
{
	return (c >= '0' && c <= '9');
}

int	is_whitespace(int c)
{
	return ((c >= 9 && c <= 13) || c == 32);
}

int	is_operator(int c)
{
	return (c == '-' || c == '+');
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && !s1[i])
	{
		i++;
	}
	return (s1[i] - s2[i]);
}
