#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>

#define TRUE 0
#define FALSE 1

typedef struct intial_infromation
{
    int *stack_a;
    // int bench;
    // enum e_stratery; //
}intial_infromation;

// typedef enum e_stratery
// {
//     SIMPLE,
//     MEDUIM,
//     COMPLEX,
//     ADAPTIVE
// } t_stratery;
//

void ft_putstr(const char *s);
int	ft_atoi(const char *nptr);
char	*ft_strcpy(char *str, int bytes);

// parsing headerfiles
int parse_args(int ac, char **av,intial_infromation **stack_a);
int validate_args(char **argv,int ac);
int fill_stack_a(intial_infromation *stack,char **av,int ac);

typedef struct s_list
{
	int value;
	struct s_list *next;
	struct s_list *prev;
}t_list;

t_list *create_node(int val);
t_list *append_value(int *arr, int size);
void lstclear(t_list **list);
void	lstdelone(t_list *lst);
void print_list(t_list *list);
int check_duplicate(int *arr, int size);

#endif  
