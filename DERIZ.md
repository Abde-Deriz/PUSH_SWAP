# DERIZ tasks

Your sorting needs PISTO's operations (task 2) and `utils/stack_utils.c`.

# Tasks

## 1. Create `t_stacks`

- [x] Stack `a`, stack `b`
- [x] `size_a`, `size_b`
- [x] 11 counters set to 0

## 3. Normalization

- [x] Values to ranks 0..n-1 (`set_index` in `utils/index.c`)
- [ ] Set `index` to 0 in `create_node`

## 5. Disorder

- [x] `compute_disorder`, before any move
## 5.1. Small cases

- [x] `is_sorted` // we use disorder if 0.0 or size < 6
- [x] Sort 2 elements
- [x] Sort 3 elements
- [x] Use these shortcuts in adaptive mode only
## 6. Simple: selection sort adaptation, O(n²)

- [x] Find the position of the smallest in `a`
- [x] Bring it to the top with `ra` or `rra` (shorter way)
- [x] `pb`, repeat until `a` is empty
- [x] `pa` until `b` is empty
- [x] Test with `--simple`: 1, 2, 3, 100 numbers

## 7. Medium: chunk sort, O(n√n)

- [ ] Chunk size about √n (uses `index`)
- [ ] Push `a` to `b` chunk by chunk
- [ ] Bring the biggest `index` in `b` to the top with `rb` or `rrb`
- [ ] `pa` until `b` is empty
- [ ] Test with `--medium`: 1, 2, 3, 100, 500 numbers

## 10. Bench output

- [ ] Disorder, strategy, complexity
- [ ] Total and count per operation
- [ ] stderr only, only with `--bench`

# File tasks

## push_swap.h

**Role:** shared types and function prototypes.

- [ ] Replace your old header with this one
- [ ] Add a prototype for each new function you write
- [x] No unused prototypes at the end (`print_list`, `ft_strcmp`)

## utils/index.c

**Role:** normalization (task 3): turns values into ranks 0..n-1 in `index`, for medium and complex.

- [x] `set_index`: for each node, count the smaller values; that count is its `index`
- [x] Keep `value` unchanged, print no operation
- [x] Call it once in `main`, before any move
- [x] Test: `-5 0 -100` gives `1 2 0`

## utils/disorder.c

**Role:** measures how unsorted `a` is, for adaptive and bench.

- [x] `compute_disorder`: count pairs in wrong order
- [x] Return mistakes / total pairs as `double`
- [x] Return 0 if size < 2

## sort/simple.c

**Role:** Simple: selection sort adaptation, O(n²) (`--simple`).

- [x] Find the position of the smallest in `a`
- [x] Bring it to the top with `ra` or `rra` (shorter way)
- [x] `pb`, repeat until `a` is empty
- [x] `pa` until `b` is empty
- [x] Test with `--simple`: 1, 2, 3, 100 numbers

## sort/medium.c

**Role:** Medium: chunk sort, O(n√n) (`--medium`).

- [ ] Chunk size about √n (uses `index`)
- [ ] Push `a` to `b` chunk by chunk
- [ ] Bring the biggest `index` in `b` to the top with `rb` or `rrb`
- [ ] `pa` until `b` is empty
- [ ] Test with `--medium`: 1, 2, 3, 100, 500 numbers

## bench/bench.c

**Role:** prints the `--bench` report.

- [ ] Print disorder in % with two decimals
- [ ] Print strategy name and complexity
- [ ] Print total and each operation count
- [ ] Write only to fd 2, without `printf`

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


- --------- missing tasks -------
- [ ] for max int print error and +digit
- [ ] creat bench.sh for rating best algo (respect subject)
- [ ] check 2147483648L as long

