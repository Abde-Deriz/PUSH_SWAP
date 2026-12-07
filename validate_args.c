#include "push_swap.h"

// 
static int search_for_instructions(char *string,char *instruction,int *index)
{
    int i;
    int tmp;
    i = 0;
    tmp = *index;
    while (instruction[i])
    {
        if(string[tmp] != instruction[i])
        {
            return (FALSE);
        }
        i++;
        tmp++;
    }
    *index = tmp;
    return (TRUE);
}

static int is_istruction(char *string,int *index)
{
    int i = FALSE;
    if (search_for_instructions(string,"--bench",index) == TRUE
        || search_for_instructions(string,"--simple",index) == TRUE
        || search_for_instructions(string,"--medium",index) == TRUE
        || search_for_instructions(string,"--complex",index) == TRUE
        || search_for_instructions(string,"--adaptive",index) == TRUE)
    {
        i = TRUE;
    }
    return (i);
}

int check_duplicate(int *arr, int size)
{
    int i;
    int j;

    i = 0;
    while (i < size)
    {
        j = i + 1;
        while (j < size)
        {
            if (arr[i] == arr[j])
                return (1);
            j++;
        }
        i++;
    }
    return (0);
}

int validate_args(char **av,int ac)
{
   int i;
   int j;
   int isInstruction;

   i = 1;
   while (i < ac)
   {
        j = 0;
        while (av[i][j])
        {
            if ((av[i][j]) &&((av[i][j] >= 9 && av[i][j] <= 13) || av[i][j] == 32))
                j++;
            else if((av[i][j] >= '0' && av[i][j] <= '9') || (av[i][j] == '-' && (av[i][j + 1] >= '0' && av[i][j + 1] <= '9')))
                j++;
            else if(av[i][j] == '-' && av[i][j + 1] == '-')
            {
                isInstruction = is_istruction(av[i],&j);
                if(isInstruction  == FALSE)
                    return (FALSE);
            }
            else if(!(av[i][j] >= '0' && av[i][j] <= '9')
                && !((av[i][j] >= 9 && av[i][j] <= 13) || (av[i][j] == ' '))
                && !(av[i][j] == '-' && av[i][j + 1] >= '0' && av[i][j + 1] <= '9'))
                     {
                         return (FALSE);
                     }
        }
        i++;
    
   }
    return (TRUE);
}


// int check_duplicate(intial_infromation *stack_a)
// {
// // check args is duplicate

// }
// --bench, --bench
// "    12324ab" "     132   24 434"

//  "124 4535 --bench" "1043"