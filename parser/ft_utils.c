/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:15:07 by askantar          #+#    #+#             */
/*   Updated: 2026/12/13 15:32:04 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	white_sign_escape(const char *nptr, int *i, int *sign)
{
	while (is_whitespace(nptr[*i]))
	{
		(*i)++;
	}
	if (is_operator(nptr[*i]))
	{
		if (nptr[*i] == '-')
		{
			(*sign) = -1;
		}
		(*i)++;
	}
}

int	ft_atoi(const char *nptr)
{
	int	i;
	int	sign;
	int	result;

	sign = 1;
	i = 0;
	white_sign_escape(nptr, &i, &sign);
	result = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return (result * sign);
}

void	ft_putstr(const char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

char	*ft_strcpy(char *str, int bytes)
{
	char	*buf;
	int		i;

	buf = malloc(bytes + 1);
	if (!buf)
		return (NULL);
	i = 0;
	while (i < bytes)
	{
		buf[i] = str[i];
		i++;
	}
	buf[i] = '\0';
	return (buf);
}
