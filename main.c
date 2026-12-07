#include "push_swap.h"
#include <stdio.h>

/*
15 2 -1
2 15 -1
2 -1 15
-1 2 15
sa
pa
ra

*/
int main(int ac,char **av)
{
    intial_infromation *stack_a;
    int argsCount;
    int isValid;
	t_list *lst_stack_a ;
    isValid = validate_args(av, ac);
	// and not duplicate

    if (isValid == TRUE)
    {
		argsCount = parse_args(ac, av, &stack_a);
		// check from stack_a is duplicate
		if (check_duplicate(stack_a->stack_a, argsCount))
		{
        	ft_putstr("Error");
			return (1);
		}

        for(int i = 0;i < argsCount;i++)
        {
			printf("%d\n",stack_a->stack_a[i]);
        }
		lst_stack_a = append_value(stack_a->stack_a, argsCount);
		print_list(lst_stack_a);
		
    }
    else
    {
        ft_putstr("Error");
    }
}
