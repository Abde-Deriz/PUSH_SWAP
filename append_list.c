/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   append_list.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: askantar <askantar@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:28:12 by askantar          #+#    #+#             */
/*   Updated: 2026/12/08 20:28:24 by askantar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list *create_node(int value)
{
    t_list *node;

    node = malloc(sizeof(t_list));
    if (!node)
        return (NULL);
    node->value = value;
    node->next = NULL;
    node->prev = NULL;
    return (node);
}

t_list *append_value(int *arr, int size)
{
	t_list *head;
    t_list *current;
    t_list *node;
    int i;

    head = NULL;
    current = NULL;
    i = 0;
	while (i < size)
	{
		node = create_node(arr[i]);
		if (!node)
			return (NULL);
		if (!head)
		{
			head = node;
			current = node;
		}
		else{
			current->next = node;
			node->prev = current;
			current = node;
		}
		i++;
	}
	return (head);
}

void lstclear(t_list **list) // is this good for clear a list doubly ?
{
	t_list	*current;
	t_list	*next;

	if (list == NULL)
		return ;
	current = *list;
	while (current != NULL)
	{
		next = current->next;
		lstdelone(current);
		current = next;
	}
	*list = NULL;
}

void	lstdelone(t_list *list)
{
	if (list == NULL)
		return ;
	list->value = 0;
	free(list);
}

void print_list(t_list *list)
{
	while (list)
	{
		printf("%d ", list->value);
		list = list->next;
	}
}

// int main()
// {
// 	int arr[] =  {10,20,30,40,50,60,70,80,90};
// 	int size = (sizeof(arr) / sizeof(arr[0]));
// 	printf("%d\n" , size);
// 	t_list *list = append(arr , size);
// 	print_list(list);
// 	lstclear(&list);
// 	print_list(list);
// }

