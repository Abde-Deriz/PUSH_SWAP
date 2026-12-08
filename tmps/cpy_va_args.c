#include "push_swap.h"

// static int validate_instruction()
// {

// }
static int search_for_instructions(char *string,char *instruction,int *index)
{
	static	int c_flags = 0;
	static int c_bench = 0;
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
    if (string[tmp] && !((string[tmp] >= 9 && string[tmp] <= 13)
            || string[tmp] == ' '))
        return (FALSE);
    if (ft_strcmp(instruction, "--bench") == 0 && c_bench == 0)
    {
		c_bench = 1;
        *index = tmp;
        return (TRUE);
    }
    if (ft_strcmp(instruction, "--simple") == 0
        || ft_strcmp(instruction, "--medium") == 0
        || ft_strcmp(instruction, "--complex") == 0
        || ft_strcmp(instruction, "--adaptive") == 0)
    {
        if (c_flags)
            return (FALSE);
        c_flags = 1;
       *index = tmp;
        return (TRUE);
    }
    return (FALSE);
}

static int is_instruction(char *string, int *index,
    t_init_info *info)
{
    if (search_for_instructions(string, "--bench", index) == TRUE)
        return (TRUE);
    if (search_for_instructions(string, "--simple", index) == TRUE)
        info->strategy = SIMPLE;
    else if (search_for_instructions(string, "--medium", index) == TRUE)
        info->strategy = MEDIUM;
    else if (search_for_instructions(string, "--complex", index) == TRUE)
        info->strategy = COMPLEX;
    else if (search_for_instructions(string, "--adaptive", index) == TRUE)
        info->strategy = ADAPTIVE;
    else
        return (FALSE);
    return (TRUE);
}

int validate_args(char **av,int ac, t_init_info **info)
{
   int i;
   int j;
   int isInstruction;

    *info = malloc(sizeof(t_init_info));

   i = 1;
   while (i < ac)
   {
        j = 0;
        while (av[i][j])
        {
            if ((av[i][j]) &&((av[i][j] >= 9 && av[i][j] <= 13) || av[i][j] == 32))
                j++;
            else if ((av[i][j] >= '0' && av[i][j] <= '9')
                || ((av[i][j] == '-' || av[i][j] == '+')
                && (j == 0 || (av[i][j - 1] >= 9 && av[i][j - 1] <= 13)
                || av[i][j - 1] == ' ')
                && av[i][j + 1] >= '0' && av[i][j + 1] <= '9'))
                    {j++;}
            else if(av[i][j] == '-' && av[i][j + 1] == '-')
            {
                isInstruction = is_instruction(av[i],&j, *info);
                if(isInstruction  == FALSE)
                    return (FALSE);
            }
            else if(!(av[i][j] >= '0' && av[i][j] <= '9')
                && !((av[i][j] >= 9 && av[i][j] <= 13) || (av[i][j] == ' ')))
                     {
                         return (FALSE);
                     }
        }
        i++;
    
   }
    return (TRUE);
}



// --bench, --bench
// "    12324ab" "     132   24 434"

//  "124 4535 --bench" "1043"
