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
    int argIndex;
    int addNumber;
    char *number;

    f = 0;
    i = 1;
    argIndex = 0;
    while (i < ac)
    {
        j = 0;
        while(av[i][j])
        {
            while ((av[i][j] >= 9 && av[i][j] <= 13) || av[i][j] == 32)
            {
                j++;
            }
            f = j;
            while ((av[i][j] >= '0' && av[i][j] <= '9') || (av[i][j] == '-' && (av[i][j+ 1] >= '0' && av[i][j + 1] <= '9') )) // this makes sure to treat - sign
            {
                if((av[i][j + 1] >= 9 && av[i][j + 1] <= 13) || av[i][j + 1] == 32 || av[i][j + 1] == '\0')
                {   
                    number = ft_strcpy(&av[i][f],j - f + 1);
                    addNumber = ft_atoi(number);
                    free(number);
                    arguments[argIndex] = addNumber;
                    argIndex++;
                }
                j++;
            }
        }
        i++;
    }
}


#include <stdio.h>
int fill_stack_a(intial_infromation *stack,char **av,int ac)
{
    int args_numbers;
    int *arguments;

    args_numbers = arguments_count(av,ac);
    arguments = malloc(sizeof(int) * args_numbers);
    fill_arguments(arguments,av,ac);
    stack->stack_a = arguments;
    return(args_numbers);
}
//  ./a.out 102 "123" "23" " 30 14124 453 5353 1411 128"
//                              4
// == == 
// "102"
// "30 14124 453 5353"

// count ==
