/* STUDY VERSION WITH COMMENTS. Submit stack_utils.c (no comments). */

#include "../push_swap.h"

/* ROLE: finds how far a rank is from the top of a list.
**   lst  : the list to search (top first)
**   rank : the index we look for
**   returns 0 if it is on top, 1 if second, ... (count of nodes before it)
**
**   Example: lst indexes = 6 5 2 0 1, rank = 2  ->  returns 2
**   If the rank is missing, it returns the list length (not found).
*/
int	find_position(t_list *lst, int rank)
{
	int	pos;	/* nodes passed so far */

	pos = 0;	/* we start on the top node */
	while (lst && lst->index != rank)	/* stop at the end or at the match */
	{
		lst = lst->next;	/* go to the next node */
		pos++;	/* one more node passed */
	}
	return (pos);	/* distance from the top */
}

/* ROLE: gives the window size used by chunk sort: about 1.5 * sqrt(n).
**   n : how many numbers to sort
**
**   Example: n = 100 -> root 10 -> w = 15
**            n = 500 -> root 22 -> w = 33
**            n = 3   -> root 1  -> w = 1  (never 0)
*/
int	window_size(int n)
{
	int	root;	/* integer square root of n, found by counting */
	int	w;	/* the window size we return */

	root = 1;	/* smallest possible root */
	while ((root + 1) * (root + 1) <= n)	/* can root grow and stay <= sqrt(n)? */
		root++;	/* yes: grow it */
	w = root * 3 / 2;	/* 1.5 * root, using integers only */
	if (w < 1)	/* protect small inputs */
		w = 1;	/* a window of 0 would never push window numbers */
	return (w);	/* window size */
}

//////////////////////////////////////////////////////////////


/* ************************************************************************** */
/*  CHUNK SORT (sliding window) - STUDY VERSION WITH COMMENTS                 */
/*                                                                            */
/*  Same code as medium.c. The comments inside functions break the Norm,      */
/*  so submit medium.c (no comments), not this file.                          */
/*                                                                            */
/*  Needs before it runs: set_index done (index = rank 0..n-1), size_a = n.   */
/*  Complexity: O(n * sqrt(n)) push_swap operations.                          */
/*                                                                            */
/*  THE RANK ZONES (example: n = 9, pushed = 2, w = 3)                        */
/*                                                                            */
/*      rank:   0   1   2   3   4   5   6   7   8                             */
/*              |-- small --|-- window --|--- too big ---|                    */
/*              <= pushed    <= pushed+w    everything else                   */
/*                                                                            */
/*      small   -> pb then rb  (goes to the BOTTOM of b)                      */
/*      window  -> pb          (stays on TOP of b)                            */
/*      too big -> ra          (skipped, comes back around later)             */
/*                                                                            */
/*  EXAMPLE: a = 4 0 7 2 8 1 5 3 6 (top first), w = 3                         */
/*                                                                            */
/*   PHASE 1 (a -> b)                                                         */
/*                                                                            */
/*   start        ra            pb rb         ra            pb                */
/*   (4 is big)   (0 is small)  (7 is big)    (2 in window)                   */
/*                                                                            */
/*   a   b       a   b         a   b         a   b         a   b              */
/*   4   .       0   .         7   0         2   0         8   2              */
/*   0           7             2             8             1   0              */
/*   7           2             8             1             5                  */
/*   2           8             1             5             3                  */
/*   8           1             5             3             6                  */
/*   1           5             3             6             4                  */
/*   5           3             6             4             7                  */
/*   3           6             4             7                                 */
/*   6           4             7                                              */
/*                                                                            */
/*   ... continues until a is empty:                                          */
/*   b (top -> bottom) = 6 5 2 0 1 3 4 7 8       (18 operations so far)       */
/*                                                                            */
/*   PHASE 2 (b -> a): always take the biggest rank of b                      */
/*                                                                            */
/*   b = 6 5 2 0 1 3 4 7 8     biggest = 8, at the bottom                     */
/*       rrb  -> b = 8 6 5 2 0 1 3 4 7                                        */
/*       pa   -> a = 8                  b = 6 5 2 0 1 3 4 7                   */
/*   biggest = 7, at the bottom: rrb, pa -> a = 7 8                           */
/*   biggest = 6, already on top: pa     -> a = 6 7 8                         */
/*   ... until b is empty: a = 0 1 2 3 4 5 6 7 8                              */
/*                                                                            */
/*   Total for this example: 18 + 5 rotations + 9 pa = 32 operations.         */
/* ************************************************************************** */

#include "../push_swap.h"

/* ROLE: phase 1. Empties stack a into stack b, window by window.
**   s : the stacks (a, b and the counters)
**   w : window size
*/
static void	push_to_b(t_stacks *s, int w)
{
	int	pushed;	/* how many numbers were already sent to b */

	pushed = 0;	/* nothing sent yet */
	while (s->a)	/* repeat until stack a is empty */
	{
		if (s->a->index <= pushed)	/* top is a SMALL rank */
		{
			pb(&s->a, &s->b, s);	/* send it to b */
			rb(&s->b, s);	/* and rotate b: it goes to the bottom */
			pushed++;	/* one more number sent */
		}
		else if (s->a->index <= pushed + w)	/* top is in the WINDOW */
		{
			pb(&s->a, &s->b, s);	/* send it, it stays on top of b */
			pushed++;	/* one more number sent */
		}
		else	/* top is TOO BIG for now */
			ra(&s->a, s);	/* put it at the bottom of a, look at the next */
	}
}

/* ROLE: rotates b until the number at position pos is on top,
**   using rb or rrb, whichever needs fewer moves.
**   s    : the stacks
**   pos  : position of the wanted number in b (0 = top)
**   size : how many numbers are in b
**
**   Example, size = 5, b = 6 5 2 0 1 (top first)
**     wanted at pos 1 -> 1 <= 5 / 2, so rb x1
**     wanted at pos 4 -> 4 >  5 / 2, so rrb x(5 - 4) = x1
*/
static void	bring_to_top_b(t_stacks *s, int pos, int size)
{
	if (pos <= size / 2)	/* in the top half: going down is shorter */
	{
		while (pos > 0)	/* pos rotations needed */
		{
			rb(&s->b, s);	/* top goes to the bottom, everything moves up */
			pos--;	/* one rotation done */
		}
	}
	else	/* in the bottom half: going up is shorter */
	{
		pos = size - pos;	/* number of reverse rotations needed */
		while (pos > 0)
		{
			rrb(&s->b, s);	/* bottom goes to the top */
			pos--;	/* one rotation done */
		}
	}
}

/* ROLE: phase 2. Brings every number back to a, biggest first,
**   so a ends sorted from the smallest (top) to the biggest.
**   s    : the stacks
**   size : how many numbers are in b at the start (= n)
**
**   Why the biggest is always (size - 1): after phase 1, b holds exactly the
**   ranks 0 .. size-1. Each loop removes the biggest, so the rule stays true.
*/
static void	push_back_to_a(t_stacks *s, int size)
{
	int	pos;	/* position of the biggest rank inside b */

	while (s->b)	/* repeat until b is empty */
	{
		pos = find_position(s->b, size - 1);	/* where is the biggest? */
		bring_to_top_b(s, pos, size);	/* rotate b to put it on top */
		pa(&s->a, &s->b, s);	/* move it to a (becomes the new top of a) */
		size--;	/* b has one number less */
	}
}

/* ROLE: entry point of the --medium strategy. Called from main.
**   stacks : a holds the numbers (with index set), b is empty
*/
void	medium(t_stacks *stacks)
{
	int	n;	/* how many numbers to sort */

	n = stacks->size_a;	/* read the size once, before any move */
	if (n < 2 || is_sorted(stacks->a))	/* nothing to do: print nothing */
		return ;
	push_to_b(stacks, window_size(n));	/* phase 1 with window about 1.5*sqrt(n) */
	push_back_to_a(stacks, n);	/* phase 2: biggest first */
}
