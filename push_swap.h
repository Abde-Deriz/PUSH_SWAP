#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

#define TRUE 0
#define FALSE 1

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
    int *stack_a;
    int bench;
	t_stratery strategy;
}t_init_info;

void ft_putstr(const char *s);
int	ft_atoi(const char *nptr);
char	*ft_strcpy(char *str, int bytes);

// parsing headerfiles
int parse_args(int ac, char **av,t_init_info **stack_a);
int validate_args(char **av,int ac, t_init_info **info);
int fill_stack_a(t_init_info *stack,char **av,int ac);

typedef struct s_list
{
	int value;
	struct s_list *next;
	struct s_list *prev;
}t_list;

// linked list helpers
t_list *create_node(int val);
t_list *append_value(int *arr, int size);
void lstclear(t_list **list);
void	lstdelone(t_list *lst);
void print_list(t_list *list);

// checking & validation char
int check_duplicate(int *arr, int size);
int	ft_strcmp(char *s1, char *s2);
int	is_digit(int c);
int	is_whitespace(int c);
int	is_operator(int c);

#endif  
