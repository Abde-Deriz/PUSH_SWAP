/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linkedlst_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: melmaslo <melmaslo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 20:55:01 by melmaslo          #+#    #+#             */
/*   Updated: 2026/12/12 20:55:04 by melmaslo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void listadd_front(t_list **lst, t_list *new)
{
    if (lst == NULL || new == NULL)
        return ;

    new->prev = NULL;
    new->next = *lst;

    if (*lst != NULL)
        (*lst)->prev = new;

    *lst = new;
}

t_list *list_last(t_list *list)
{
    if (!list)
        return (NULL);

    while (list->next)
        list = list->next;

    return (list);
}
