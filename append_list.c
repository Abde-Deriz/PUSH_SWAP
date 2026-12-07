#include "push_swap.h"

#include <stdio.h>
#include <stdlib.h>

// typedef struct s_list
// {
// 	int value;
// 	struct s_list *next;
// 	struct s_list *prev;
// }t_list;

// t_list *create_node(int val);
// t_list *append(int *arr , int size);
// void lstclear(t_list **list);
// void	lstdelone(t_list *lst);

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

void lstclear(t_list **list) // is this good for clear a list doubly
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

/*
git stash push -u -m "my deriz work"
git fetch origin Pisto
git checkout origin/Pisto -- $(git diff --name-only --diff-filter=AM HEAD..origin/Pisto)
git restore --staged .

git stash pop
git stash push -u -m "my deriz work" && git fetch origin Pisto && git checkout origin/Pisto -- $(git diff --name-only --diff-filter=AM HEAD..origin/Pisto) && git restore --staged . && git stash pop && git status

*/

/*
easy

git add . && git commit -m "save my work"
git pull origin Pisto
git rm --cached a.out
echo "a.out" >> .gitignore
git add .gitignore && git commit -m "ignore a.out"


git fetch origin Pisto && git merge origin/Pisto


for not use this alias 
git config --global --unset alias.cpy
git config --global alias.cpy '!f() { git stash push -u -m "deriz-backup" && git fetch origin Pisto && git checkout origin/Pisto -- $(git diff --name-only --diff-filter=AM HEAD..origin/Pisto) && git restore --staged . && git stash pop; }; f'
git config --global alias.cpy '!f() { git stash push -u -m "deriz-backup" && git fetch origin Pisto && files=$(git diff --name-only --diff-filter=AM HEAD..origin/Pisto) && if [ -n "$files" ]; then git checkout origin/Pisto -- $files && git restore --staged .; else echo "Already up to date with Pisto."; fi && git stash pop; }; f'


// this for fetch only needed files
git config --global alias.cpy '!f() {
  git stash push -u -m "deriz-backup" || return 1
  git fetch origin Pisto || { git stash pop; return 1; }
  if [ "$#" -gt 0 ]; then
    files="$*"
  else
    files=$(git diff --name-only --diff-filter=AM HEAD..origin/Pisto)
  fi
  if [ -n "$files" ]; then
    git checkout origin/Pisto -- $files || { git stash pop; return 1; }
    git restore --staged -- $files
  else
    echo "No files to copy from origin/Pisto."
  fi
  git stash pop
}; f'

*/
/*

git pull
git fetch origin
git merge origin/Pisto
git push origin Deriz



(shuf -i 0-10 -n 20 | paste -sd ' ' -)

*/