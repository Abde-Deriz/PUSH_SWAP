# PUSH_SWAP

#include "push_swap.h"
#include <stdio.h>

void	init_(t_init_info *info, t_stacks *stacks)
{
	// init info
	info->bench = FALSE;
	info->strategy = 0;
	info->num_args = NULL;
	info->overflow = -1;
	// init stack
	stacks->a = NULL;
	stacks->b = NULL;
	stacks->size_a = 0;
	stacks->size_b = 0;
}
int prepare_args(t_init_info *infos, t_stacks *stacks, char **av, int ac)
{
    int argsCount;

    init_(infos, stacks);
    if (validate_args(av, ac, &infos) == FALSE)
        return (FALSE);
    if (infos->strategy == NONE)
        infos->strategy = ADAPTIVE;

    argsCount = parse_args(ac, av, &infos);
    if (argsCount == 0)
        return (ERROR);
    if (check_duplicate(infos->num_args, argsCount) == FALSE)
    	  return (FALSE);
    stacks->a = append_value(infos->num_args, argsCount);
    stacks->size_a = argsCount;

    return (TRUE);
}
int main(int ac,char **av)
{
	t_init_info *infos;
	t_stacks *stacks;
	int isValid;

	stacks = malloc(sizeof(t_stacks));
	infos = malloc(sizeof(t_init_info));

	isValid = prepare_args(infos,stacks,av,ac);
	if(infos->overflow != -1)
	{
		ft_putstr("Error\n");
		return (0);
	}
	if(isValid == TRUE)
	{
		set_index(stacks->a);
		complex(&stacks->a,&stacks->b,stacks);
		print_list(stacks->a);
	}
	else if(isValid == ERROR)
		return (FALSE);
	else
	{
		ft_putstr("Error\n");
	}
}
