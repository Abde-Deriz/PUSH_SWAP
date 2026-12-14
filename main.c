#include "push_swap.h"
#include <stdio.h>

void	init_(t_init_info *info, t_stacks *stacks)
{
	// init info
	info->bench = FALSE;
	info->strategy = 0;
	info->num_args = NULL;
	// init stack
	stacks->a = NULL;
	stacks->b = NULL;
	stacks->size_a = 0;
	stacks->size_b = 0;
	int i = 0;
	while (i < 11)
        stacks->ops[i++] = 0;
}

int prepare_args(t_init_info *infos, t_stacks *stacks, char **av, int ac)
{
    int argsCount;
    init_(infos, stacks);
    if (validate_args(av, ac, &infos) == FALSE)
        return (FALSE);
    argsCount = parse_args(ac, av, &infos);
    if (argsCount <= 0)
        return (ERROR);
    if (check_duplicate(infos->num_args, argsCount) == FALSE)
        return (FALSE);
    stacks->a = append_value(infos->num_args, argsCount);
    if (!stacks->a)
        return (ERROR);
    stacks->size_a = argsCount;
    return (TRUE);
}

void set_algo( t_stacks *stacks, t_init_info *info )
{
	if (info->strategy == SIMPLE)
		simple(stacks, stacks->size_a);
	if (info->strategy == MEDIUM)
		medium(stacks);
	if (info->strategy == COMPLEX)
		complex(&stacks->a, &stacks->b, stacks);		
}

void select_algo(t_stacks *stacks, t_init_info *info)
{
    double disorder;

    if (info->strategy != NONE)
        return ;
    disorder = compute_disorder(stacks->a, stacks->size_a);
    if (disorder < 0.2)
        info->strategy = SIMPLE;
    else if (disorder < 0.5)
        info->strategy = MEDIUM;
    else
        info->strategy = COMPLEX;
}

int main(int ac, char **av)
{
    t_init_info    *infos;
    t_stacks       *stacks;
    int            is_valid;

    infos = malloc(sizeof(t_init_info));
    stacks = malloc(sizeof(t_stacks));

    is_valid = prepare_args(infos, stacks, av, ac);
    if (is_valid == TRUE)
    {
		set_index(stacks->a);
		select_algo(stacks, infos);
		set_algo(stacks, infos);
		if (infos->bench == TRUE)
			printf("print_benchmark");
    }
	else
	{	
		ft_putstr("Error\n");
		return (ERROR);	
	}
    return (0);
}
