#include <stdio.h>
#include <stdlib.h>

#include "push_swap.h"
// Create a new node
t_list *new_node(int value)
{
    t_list *node;

    node = malloc(sizeof(t_list));
    if (!node)
        return (NULL);
    node->value = value;
    node->index = -1;
    node->next = NULL;
    node->prev = NULL;
    return (node);
}

// Add node to the end
void add_back(t_list **head, int value)
{
    t_list *new;
    t_list *last;

    new = new_node(value);
    if (!new)
        return ;
    if (!*head)
    {
        *head = new;
        return ;
    }
    last = *head;
    while (last->next)
        last = last->next;
    last->next = new;
    new->prev = last;
}

// Normalize the list
void normalize(t_list *head)
{
    t_list *current;
    t_list *temp;
    int     rank;

    current = head;
    while (current)
    {
        rank = 0;
        temp = head;
        while (temp)
        {
            if (temp->value < current->value)
                rank++;
            temp = temp->next;
        }
        current->index = rank;
        current = current->next;
    }
}

// Print the list
void print_list(t_list *head)
{
    while (head)
    {
        printf("Value: %d | Index: %d\n",
            head->value, head->index);
        head = head->next;
    }
}

// Free the list
void free_list(t_list *head)
{
    t_list *temp;

    while (head)
    {
        temp = head->next;
        free(head);
        head = temp;
    }
}

double compute_disorder(t_list *list , int size)
{
	t_list *compare;
	double mistakes = 0;
	double total_pairs = 0;
	if (size < 2 || !list)
		return (0.0);
	if (size < 6)
		return (1.0); // mean set small sort
	while (list)
	{
		compare = list->next;
		while (compare)
		{
			total_pairs++;
			if (list->index > compare->index)
				mistakes++;
			compare = compare->next;
		}
		list = list->next;
	}
	if (total_pairs == 0.0)
		return (0.0);
	return (mistakes / total_pairs);
}


/*

    printf("Before normalization:\n");
    print_list(stack_a);
	normalize(stack_a);
	double disorder = compute_disorder(stack_a, 3);
	printf(" disorder : %.2f \n", disorder);
	if (disorder == 1.0)
		printf("small to simple\n");
	else if (disorder == 0.0)
		printf("is sorted\n");
	else if (disorder < 0.2)
		printf("simple\n");
	else if (disorder < 0.5)
		printf("medium\n");
	else
		printf("complex\n");

*/
int main(void)
{
    t_list *stack_a;

    stack_a = NULL;

    // Original array: {42, 10, 30, 5, 20}

    add_back(&stack_a, -5);
    add_back(&stack_a, 20);
    add_back(&stack_a, 30);
    add_back(&stack_a, -42);
    add_back(&stack_a, 10);  
	add_back(&stack_a, 11);
	add_back(&stack_a, 1);
	/*
    add_back(&stack_a, -5);
    add_back(&stack_a, 20);
    add_back(&stack_a, 30);
    add_back(&stack_a, -42);
    add_back(&stack_a, 10);  
	add_back(&stack_a, 11);
	add_back(&stack_a, 1);
	*/

    print_list(stack_a);
    normalize(stack_a);
    printf("\nAfter normalization:\n");
    print_list(stack_a);
// for simple find 
    free_list(stack_a);
    return (0);
}
void sort_simple(t_stacks *stack)
{
	int min;
	// loop find min
	// evey min fin , swap it
}


/*
in c language 
how choose best algo use for O n^2

how calcul complexity by 10 100 10000 100000
Simple algorithm (O(n
2
)):
Implement at least one baseline algorithm in the O(n
2
) class. Examples include:
• Insertion sort adaptation
• Selection sort adaptation
• Bubble sort adaptation
• Simple min/max extraction methods

*/