#include "push_swap.h"
// ft atoi
static void	white_sign_escape(const char *nptr, int *i, int *sign)
{
	while ((nptr[*i] >= 9 && nptr[*i] <= 13) || nptr[*i] == ' ')
	{
		(*i)++;
	}
	if (nptr[*i] == '-' || nptr[*i] == '+')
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
// put str
void ft_putstr(const char *s)
{
    int i;
    i = 0;
    while (s[i])
    {
        write(1,&s[i],1);
        i++;
    }
}
// strcpy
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