*This project  has been created as part of the 42 curriculum by anel-kam, roel-oua.*

# push_swap

## Description

push_swap sorts a list of integers using two stacks, `a` and `b`, and only these operations: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`. All numbers start in `a` and must end up in `a`, smallest on top. The program prints the operations it used, and the goal is to use as few as possible.

We wrote three sorting strategies and an adaptive mode that picks one of them depending on the disorder. The bonus is a `checker` program that reads a list of operations and tells whether they sort the numbers.

## Instructions

Compile:

```bash
make       
make bonus
```

`make clean` removes the object files, `make fclean` also removes the programs, and `make re` rebuilds `push_swap`.

Run:

```bash
./push_swap 3 1 2
./push_swap --medium "5 2 4 1 3"
./push_swap --bench 5 4 3 2 1

ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

| Flag | Effect |
|---|---|
| `--simple` | forces the O(n²) strategy |
| `--medium` | forces the O(n√n) strategy |
| `--complex` | forces the O(n log n) strategy |
| `--adaptive` | picks the strategy automatically (default) |
| `--bench` | prints disorder, strategy and operation counts on stderr |

Flags go before the numbers. Invalid input, duplicates and values outside the `int` range print `Error` on stderr.

## Algorithms

Each stack is a circular doubly linked list, so rotating only means moving the `top` pointer. Before sorting, every value gets a rank from 0 to n - 1. The strategies can then work with small positive numbers, even if the input has negative or very large values.

The complexities below count push_swap operations, not CPU time.

### Simple: selection sort, O(n²)

We look for the smallest remaining number, bring it to the top of `a` with `ra` or `rra` (whichever is shorter), and push it to `b`. When three numbers are left we sort them directly, then push everything back. We stop pushing early if `a` is already sorted.

**Why:** it is easy to follow and uses very few operations on small lists, such as 3 or 5 numbers. On big lists each number can need up to n / 2 rotations, which is where the O(n²) comes from.

### Medium: chunk sort, O(n√n)

The ranks are split into chunks of about 1.5 × √n values. We push one chunk at a time to `b`. Numbers from the lower half of a chunk are rotated towards the bottom of `b`, so `b` stays roughly ordered. To finish, we repeatedly bring the largest rank in `b` to the top by the shortest way and push it back to `a`.

**Why:** working by chunks avoids searching the whole stack for one precise number. There are about √n chunks and each costs at most around n operations. Because `b` is already roughly ordered, bringing numbers back is cheap.

### Complex: binary radix sort, O(n log n)

We go through the ranks one bit at a time, starting with the lowest. If the current bit is 0 the number goes to `b`, otherwise we keep it in `a` with `ra`. Then everything returns to `a` and we move to the next bit.

**Why:** the number of passes is the number of bits needed for n - 1, about log₂(n), and each pass costs at most about 2n operations. The cost stays predictable whatever the starting order, which suits large and very mixed lists. Ranks are required here, since they are never negative.

### Adaptive

First we measure the disorder: the number of pairs in the wrong order divided by the total number of pairs. A sorted list gives 0 and a reversed list gives 1.

| Condition | Strategy |
|---|---|
| 5 numbers or fewer | Simple |
| disorder below 0.2 | Simple |
| disorder from 0.2 to below 0.5 | Medium |
| disorder 0.5 or more | Complex |

**Why:** very small lists and nearly sorted lists go to the simple method, moderately mixed lists to chunk sort, and heavily mixed lists to radix sort, whose cost does not depend much on the order.

**Known limitation:** on large lists with disorder just under 0.2, the simple method can use far more operations than chunk sort would. Disorder counts wrongly ordered pairs, but it does not show how far each number is from the top when we need it.

## Contributions

| Login | Parts |
|---|---|
| anel-kam | parsing, disorder, medium strategy, complex strategy, adaptive mode, bench mode |
| roel-oua | stack operations, ranking, simple strategy, bonus (checker) |

## Resources

- The push_swap subject
- [Selection sort](https://en.wikipedia.org/wiki/Selection_sort)
- [Radix sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Inversions, the idea behind our disorder value](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics))
- [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)

### Use of AI

We used an AI assistant (Claude) to:

- review the code for bugs;
- fix Norminette formatting errors;
- write a test script and test commands, and analyse operation counts;
- help with README.