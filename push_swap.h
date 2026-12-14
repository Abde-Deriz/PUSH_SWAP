#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
#include <limits.h>

#define TRUE 0
#define FALSE 1
#define ERROR -1
typedef struct s_list
{
    int index;
	int value;
	struct s_list *next;
	struct s_list *prev;
}t_list;

typedef enum e_operation
{
    sa_op,
    sb_op,
    ss_op,
    pa_op,
    pb_op,
    ra_op,
    rb_op,
    rr_op,
    rra_op,
    rrb_op,
    rrr_op
}t_operation;

typedef enum e_stratery
{
	NONE, 
    SIMPLE,
    MEDIUM,
    COMPLEX,
    ADAPTIVE
} t_stratery;

typedef struct s_init_info
{
    int *num_args;
    int bench;
    int overflow;
	t_stratery strategy;
	double		disorder;
}t_init_info;

typedef struct s_stacks
{
    t_list    *a;
    t_list    *b;
    int        size_a;
    int        size_b;
    int        ops[11];
}    t_stacks;

void ft_putstr(const char *s);
int	ft_atoi(const char *nptr,t_init_info *info);
char	*ft_strcpy(char *str, int bytes);

// parsing headerfiles
int parse_args(int ac, char **av,t_init_info **info);
int validate_args(char **av,int ac, t_init_info **info);
int fill_stack_a(t_init_info *stack,char **av,int ac);

// linked list helpers
t_list *create_node(int val);
t_list *append_value(int *arr, int size);
void lstclear(t_list **list);
void	lstdelone(t_list *lst);
void listadd_front(t_list **lst, t_list *new);
t_list *list_last(t_list *list);
void print_list(t_list *list);

// checking & validation char
int check_duplicate(int *arr, int size);
int	ft_strcmp(char *s1, char *s2);
int	is_digit(int c);
int	is_whitespace(int c);
int	is_operator(int c);
void	set_index(t_list *a);
double compute_disorder(t_list *list , int size);
int is_sorted(t_list *stack);
// operations
void sa(t_list **stack_a ,t_stacks *stacks);
void sb(t_list **stack_b,t_stacks *stacks);
void ss(t_list **stack_a,t_list **stack_b,t_stacks *stacks);
void pa(t_list **stack_a,t_list **stack_b,t_stacks *stacks);
void pb(t_list **stack_a,t_list **stack_b,t_stacks *stacks);
void ra(t_list **stack_a ,t_stacks *stacks);
void rb(t_list **stack_b ,t_stacks *stacks);
void rr(t_list **stack_a ,t_list **stack_b,t_stacks *stacks);
void rra(t_list **stack_a ,t_stacks *stacks);
void rrb(t_list **stack_b ,t_stacks *stacks);
void rrr(t_list **stack_a,t_list **stack_b, t_stacks *stacks);


// sorts
void simple(t_stacks *stack, int size);
void medium(t_stacks *stacks);
void complex(t_list **stack_a,t_list **stack_b ,t_stacks *i_stack);


void set_algo( t_stacks *stacks, t_init_info *info );
void select_algo(t_stacks *stacks, t_init_info *info);
void	run_algo(t_stacks *stacks, t_init_info *info);

#endif  
 