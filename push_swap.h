#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>

#define TRUE 0
#define FALSE 1

typedef struct intial_infromation
{
    int *stack_a;
    //bench
    //strategy
}intial_infromation;


//this me

void ft_putstr(const char *s);
int	ft_atoi(const char *nptr);
char	*ft_strcpy(char *str, int bytes);

// parsing headerfiles
int parse_args(int ac, char **av,intial_infromation **stack_a);
int validate_args(char **argv);
int fill_stack_a(intial_infromation *stack,char **av,int ac);

#endif  