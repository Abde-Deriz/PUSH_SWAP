#include "push_swap.h"

static int arguments_count(char **av,int ac)
{
    int i;
    int args_count;
    int j;

    i = 1;
    args_count = 0;
    while (i < ac)
    {
        j = 0;
        while(av[i][j])
        {
            while ((av[i][j] >= 9 && av[i][j] <= 13) || av[i][j] == 32)
            {
                j++;
            }
            while ((av[i][j] >= '0' && av[i][j] <= '9') || (av[i][j] == '-' && (av[i][j + 1] >= '0' && av[i][j + 1] <= '9') )) // this makes sure to treat - sign
            {
                if((av[i][j + 1] >= 9 && av[i][j + 1] <= 13) || av[i][j + 1] == 32 || av[i][j + 1] == '\0')
                    args_count++;
                j++;
            }
        }
        i++;
    }
    return (args_count);
}

static void fill_arguments(int *arguments, char **av,int ac)
{
    int i;
    int j;
    int f;
    f = 0;
    i = 1;
    while (i < ac)
    {
        j = 0;
        while(av[i][j])
        {
            while ((av[i][j] >= 9 && av[i][j] <= 13) || av[i][j] == 32)
            {
                j++;
            }
            while ((av[i][j] >= '0' && av[i][j] <= '9') || (av[i][j] == '-' && (av[i][j + 1] >= '0' && av[i][j + 1] <= '9') )) // this makes sure to treat - sign
            {
                if((av[i][j + 1] >= 9 && av[i][j + 1] <= 13) || av[i][j + 1] == 32 || av[i][j + 1] == '\0')
                {

                }
                j++;
            }
        }
        i++;
    }
}

void fill_stack_a(intial_infromation *stack,char **av,int ac)
{
    int args_numbers;
    int *arguments;

    args_numbers = arguments_count(av,ac);
    arguments = malloc(sizeof(int) * args_numbers);
    fill_arguments(arguments,av,ac);
}
//  ./a.out 102 "123" "23" " 30 14124 453 5353 1411 128"

// == == 
// "102"
// "30 14124 453 5353"

// count ==
