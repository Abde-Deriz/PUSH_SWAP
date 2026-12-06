#include "../../push_swap.h"

int parse_args(int ac, char **av,intial_infromation **stack_a)
{
    
    int valid;
    

    valid = validate_args(av);

    if(valid)
    {
        *stack_a = malloc(sizeof(intial_infromation));
        fill_stack_a(stack_a,av,ac);
    }
    else
    {
        return (1);  
    }
    return (0);
}