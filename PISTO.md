# PISTO tasks

Your work needs DERIZ's `t_stacks` setup, ranks and disorder.

# Tasks

## 0. Fix parser bugs

- [ ] TRUE/FALSE results
- [ ] Reject overflow
- [ ] `Error\n` to stderr
- [ ] Free all memory (no leaks)
- [ ] No arguments: print nothing
- [ ] Reject empty arguments and `5--simple`
- [ ] Check every `malloc`
- [ ] Remove `printf`, fix Norm names and comments

## 2. Operations

- [x] sa
- [x] sb
- [x] ss
- [ ] pa
- [ ] pb
- [ ] ra
- [ ] rb
- [ ] rr
- [ ] rra
- [ ] rrb
- [ ] rrr
- [x] Each one changes the stacks, counts itself, prints its name

## 8. Complex: LSD binary radix sort, O(n log n)

- [ ] Count the bits needed for the biggest `index` (n-1)
- [ ] Start from the lowest bit
- [ ] For every number: `ra` if the bit is 1, `pb` if 0
- [ ] `pa` all back, then go to the next bit
- [ ] Test with `--complex`: 1, 2, 3, 100, 500 numbers

## 9. Adaptive algorithm

- [ ] Disorder < 0.2: simple
- [ ] Disorder < 0.5: medium
- [ ] Else: complex

## 11. Link everything in main

- [ ] Parse, build stacks, rank, disorder, sort, bench, free
- [ ] Add your files to `MY_SRC`

# File tasks

## parsing/ (your files)

**Role:** reads the arguments and flags, and rejects bad input.

- [ ] `validate_args`: a flag must start a word
- [ ] `validate_args`: reject empty arguments
- [ ] `ft_atoi`: reject values outside int range
- [ ] `fill_stack_a`: check `malloc`
- [ ] `fill_number`: check `ft_strcpy`, remove `static`
- [ ] `ft_putstr`: write errors to fd 2 with `\n`

## list/ (your files)

**Role:** creates and frees the linked list nodes.

- [ ] `append_value`: clear the list if a node fails
- [ ] Remove `print_list`

## operations/swap.c

**Role:** the swap moves.

- [ ] `sa`: swap top two of `a`
- [ ] `sb`: swap top two of `b`
- [ ] `ss`: both, print only `ss`
- [ ] Do not move nodes if size < 2
- [ ] Update the head of the list, count in `ops`

## operations/push.c

**Role:** moves elements between the two stacks.

- [ ] `pa`: move top of `b` to `a`
- [ ] `pb`: move top of `a` to `b`
- [ ] Handle an empty source or destination
- [ ] Update `size_a` and `size_b`, print and count

## operations/rotate.c

**Role:** shifts a stack up.

- [ ] `ra`: top of `a` to bottom
- [ ] `rb`: top of `b` to bottom
- [ ] `rr`: both, print only `rr`
- [ ] Keep `prev`, `next` and the head correct

## operations/reverse_rotate.c

**Role:** shifts a stack down.

- [ ] `rra`: bottom of `a` to top
- [ ] `rrb`: bottom of `b` to top
- [ ] `rrr`: both, print only `rrr`
- [ ] Keep `prev`, `next` and the head correct

## utils/stack_utils.c

**Role:** small helpers shared by the sorting files.

- [ ] `is_sorted`: check ascending order
- [ ] `find_position`: distance of an index from top
- [ ] `move_to_top_a`: use `ra` or `rra`, the shorter one

## sort/small.c

**Role:** sorts the tiny cases (task 4); not one of the four strategies.

- [ ] `sort_two`: swap if needed
- [ ] `sort_three`: handle every order
- [ ] Test all orders
- [ ] Call only in adaptive mode, never with `--simple`, `--medium`, `--complex`

## sort/complex.c

**Role:** Complex: LSD binary radix sort, O(n log n) (`--complex`).

- [ ] Count the bits needed for the biggest `index` (n-1)
- [ ] Start from the lowest bit
- [ ] For every number: `ra` if the bit is 1, `pb` if 0
- [ ] `pa` all back, then go to the next bit
- [ ] Test with `--complex`: 1, 2, 3, 100, 500 numbers

## sort/adaptive.c

**Role:** picks a method from the disorder (`--adaptive`, default).

- [ ] Disorder below 0.2: simple
- [ ] 0.2 to below 0.5: medium
- [ ] 0.5 and above: complex

## main (your file)

**Role:** entry point; calls parsing, setup, sorting and bench in order.

- [ ] No arguments: exit with no output
- [ ] Parse, then check duplicates
- [ ] Fill `t_stacks`: stack `a`, sizes, counters at 0
- [ ] Compute index and disorder before any move
- [ ] If not sorted, run the chosen strategy
- [ ] If `--bench`, call `print_bench`
- [ ] Free everything on every exit

## Makefile

**Role:** builds the `push_swap` program.

- [ ] Add your main, parsing and list files to `MY_SRC`
- [ ] `make` twice does not relink
- [ ] Test `clean`, `fclean`, `re`
- [ ] Add `bonus` rule only if you do the bonus

# Together with your partner

## 12. Tune operations

- [ ] 100 numbers: under 700
- [ ] 500 numbers: under 5500
- [ ] For disorder >= 0.5, keep the method O(n log n)

## 13. Tests

- [ ] All strategies OK with `checker_linux`
- [ ] norminette
- [ ] valgrind
- [ ] No relink

## 14. README

- [ ] Logins, Description, Instructions
- [ ] Algorithms, thresholds, complexity
- [ ] Contributions, Resources and AI use

## 15. Bonus

- [ ] checker (`_bonus.c` files, `bonus` rule)

## README.md

**Role:** explains the project to evaluators and readers.

- [ ] Italic first line with both logins
- [ ] Description and Instructions
- [ ] Explain each algorithm, thresholds and complexity
- [ ] Contributions of both learners
- [ ] Resources and AI use