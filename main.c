#include "push_swap.h"
#include <stdio.h>

void	init_info(t_init_info *info)
{
	info->bench = FALSE;
	info->strategy = 0;
	info->stack_a = NULL;
}
int main(int ac,char **av)
{
	t_init_info *stack_a;
	int argsCount;
	int isValid;
	t_list *lst_stack_a;

	stack_a = malloc(sizeof(t_init_info));
	if (!stack_a)
		return (1);
	init_info(stack_a);

	isValid = validate_args(av, ac, &stack_a); // i pass stack_a for set flag 
printf("bench: %d strategy: %d\n", stack_a->bench, stack_a->strategy);
	if (isValid == TRUE)
	{
		argsCount = parse_args(ac, av, &stack_a);
		if (argsCount == 0)
		{
			ft_putstr("Error");
			return (1);
		}
		// check from stack_a is duplicate
		if (check_duplicate(stack_a->stack_a, argsCount) == FALSE)
		{
			ft_putstr("Error");
			return (1);
		}
		lst_stack_a = append_value(stack_a->stack_a, argsCount);
		print_list(lst_stack_a);
	}
	else
	{
		ft_putstr("Error");
	}
	free(stack_a);
}
