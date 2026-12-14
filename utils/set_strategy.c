#include "../push_swap.h"

// void set_algo( t_stacks *stacks, t_init_info *info )
// {
// 	if (info->strategy == SIMPLE)
// 		simple(stacks, stacks->size_a);
// 	if (info->strategy == MEDIUM)
// 		medium(stacks);
// 	if (info->strategy == COMPLEX)
// 		complex(&stacks->a, &stacks->b, stacks);		
// }

// void select_algo(t_stacks *stacks, t_init_info *info)
// {
//     double disorder;

//     if (info->strategy != NONE)
//         return ;
//     disorder = compute_disorder(stacks->a, stacks->size_a);
//     if (disorder < 0.2)
//         info->strategy = SIMPLE;
//     else if (disorder < 0.5)
//         info->strategy = MEDIUM;
//     else
//         info->strategy = COMPLEX;
// }


#include "../push_swap.h"

t_stratery	pick_algo(t_init_info *info)
{
	if (info->strategy != ADAPTIVE)
		return (info->strategy);
	if (info->disorder < 0.2)
		return (SIMPLE);
	if (info->disorder < 0.5)
		return (MEDIUM);
	return (COMPLEX);
}

void	run_algo(t_stacks *stacks, t_init_info *info)
{
	t_stratery	algo;

	info->disorder = compute_disorder(stacks->a, stacks->size_a);
	if (info->strategy == NONE)
		info->strategy = ADAPTIVE;
	algo = pick_algo(info);
	if (is_sorted(stacks->a) == FALSE)
		return ;
	if (algo == SIMPLE)
		simple(stacks, stacks->size_a);
	else if (algo == MEDIUM)
		medium(stacks);
	else
		complex(&stacks->a, &stacks->b, stacks);
}
