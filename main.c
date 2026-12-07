#include "push_swap.h"
#include <stdio.h>
int main(int ac,char **av)
{
    intial_infromation *stack_a;
    int argsCount;
    int isValid;

    isValid = validate_args(av);
    if (isValid == TRUE)
    {
        argsCount = parse_args(ac, av, &stack_a);
        for(int i = 0;i < argsCount;i++)
        {
            printf("%d\n",stack_a->stack_a[i]);
        }
    }
    else
    {
        ft_putstr("Error");
    }
}
