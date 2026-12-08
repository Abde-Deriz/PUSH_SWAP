#include "push_swap.h"

int parse_args(int ac, char **av,intial_infromation **stack_a)
{

    int argsCount;
    *stack_a = malloc(sizeof(intial_infromation));
    argsCount = fill_stack_a(*stack_a,av,ac);
    return (argsCount);

}