*This project has been created as part of the 42 curriculum by julbarri, alapraha.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks, `a` and `b`, and a set of 11 operations.

The program does not print the sorted numbers. It prints **the operations** that sort them, and the goal is to keep this list as short as possible.

At the end, `a` must be in ascending order, with the smallest number on top, and `b` must be empty.

<details>
<summary><b>The 11 operations</b></summary>

| Operation | Name | Effect |
|---|---|---|
| `sa` | swap a | swaps the two top numbers of `a` |
| `sb` | swap b | swaps the two top numbers of `b` |
| `ss` | swap both | `sa` and `sb` at the same time |
| `pa` | push a | moves the top of `b` onto `a` |
| `pb` | push b | moves the top of `a` onto `b` |
| `ra` | rotate a | the top of `a` goes to the bottom |
| `rb` | rotate b | the top of `b` goes to the bottom |
| `rr` | rotate both | `ra` and `rb` at the same time |
| `rra` | reverse rotate a | the bottom of `a` goes to the top |
| `rrb` | reverse rotate b | the bottom of `b` goes to the top |
| `rrr` | reverse rotate both | `rra` and `rrb` at the same time |

`ss`, `rr` and `rrr` count as **one** operation.

</details>

## Instructions

```bash
make         # build libft.a, then push_swap
make clean   # remove object files
make fclean  # remove object files and binaries
make re      # rebuild everything
```

The Makefile builds our own C library, `libft`, before linking it with the program.

Run the program with a list of integers:

```bash
./push_swap 3 0 2 5 1 4
```

Count the operations, or verify the result with the checker provided with the subject, which prints `OK` or `KO`:

```bash
./push_swap 3 0 2 5 1 4 | wc -l
./push_swap 3 0 2 5 1 4 | ./checker_linux 3 0 2 5 1 4
```

### Project structure

```
push_swap/
├── Makefile
├── README.md
├── docs/                README diagrams
├── includes/
│   └── push_swap.h      structures and prototypes
├── libft/               our own C library
└── srcs/
    ├── main.c
    ├── parse_*.c        argument checks and errors
    ├── stack_*.c        stack creation and utilities
    ├── op_*.c           the 11 operations
    ├── sort_*.c         sorting strategies
    └── bench.c          benchmark mode
```

## Parsing

Each argument goes through three checks before it is added to the stack. If one of them fails, the program frees the stack, prints `Error` and exits:

![Parsing: each argument is checked, then added at the bottom of stack a](docs/parsing.svg)

Numbers are added at the bottom, so the first argument is the top of the stack:

```
./push_swap 3 0 2

data.a --> [ 3 ] --> [ 0 ] --> [ 2 ] --> NULL
            top                bottom
data.b --> NULL
```

The program prints `Error` if an argument is not an integer, does not fit in an `int`, or appears twice. The limits are checked after each digit, so even a very long number cannot overflow.

## Sorting strategies

| Strategy | Algorithm | Complexity | Average for 100 | Average for 500 |
|---|---|---|---|---|
| [Simple](#turk) | Turk algorithm | O(n²) | 579 | 5204 |
| [Medium](#chunk) | Chunk sort | O(n√n) | 586 | 5238 |

Averages measured on 200 random lists of 100 numbers and 60 random lists of 500 numbers. Every result was checked.

<a id="turk"></a>

## Simple strategy: Turk algorithm, O(n²)

The Turk algorithm is an **insertion sort**, in **O(n²)**: each number is inserted directly at its right place among numbers that are already sorted.

1. **Push to `b`:** `pb` is repeated until 3 numbers are left in `a`.
2. **Sort these 3 numbers:** `ft_sort_three`.
3. **Insert the cheapest number of `b`:** `ft_cheapest_b` chooses it, `ft_find_target_a` finds the number of `a` it must be placed on, `ft_move` brings both to the top, and `pa` pushes it. Repeat until `b` is empty.
4. **Bring the minimum to the top:** `ft_find_min`, then `ft_move`.

![Turk algorithm: prepare, insert the cheapest number until b is empty, finish, with the example 3 0 2 5 1 4](docs/turk.svg)

**Why this algorithm:** the simple strategy requires an O(n²) algorithm. The Turk meets this requirement, its bound is easy to prove, and `rr` and `rrr` keep it efficient in practice.

<details>
<summary><b>More about the Turk algorithm</b></summary>

#### How the cheapest number is chosen

| Function | Question | Answer |
|---|---|---|
| `ft_find_target_a` | Which number of `a` must it be placed on? | the smallest one that is greater, or the minimum of `a` if there is none |
| `ft_rot_cost` | How many rotations to reach the top? | the shortest way: positive to rotate up, negative to rotate down |
| `ft_total_cost` | How many rotations for both stacks? | same sign: the larger cost, thanks to `rr` or `rrr`<br>opposite signs: the sum of both |
| `ft_cheapest_b` | Which number is inserted first? | the one with the lowest total |

#### Complexity

Almost all the operations come from the insertions:

- there are about `n` numbers to insert;
- each one costs at most about `n / 2` operations, because bringing a number to the top never takes more than half of a stack.

The maximum is therefore about `n * n / 2`, which grows like **n²**: when the list is twice as long, it is multiplied by about 4.

| Numbers | Insertions | Maximum per insertion | Maximum for all the insertions |
|---|---|---|---|
| 100 | 97 | 51 | 4947 |
| 200 | 197 | 101 | 19897 |

#### Difficulties encountered

- **Final rotation:** the first version stopped at `3 4 5 0 1 2`, which is sorted from its minimum, but does not have it on top.
- **Target:** only `a` has a target. In `b`, the number brought to the top is the number to insert itself.
- **Sign of the costs:** `-1` is greater than `-4`, although 4 rotations cost more than 1. Costs are therefore compared by absolute value.

</details>

<a id="chunk"></a>

## Medium strategy: chunk sort, O(n√n)

Chunk sort pushes the numbers to `b` in groups of about `√n`, from the smallest to the largest. It then brings them back to `a`, starting with the largest.

1. **Rank the numbers:** the smallest number gets rank `0`, the largest gets `n - 1`.
2. **Push to `b`, small ranks first:** the top number of `a` is large, medium or small. If it is large, it waits in `a` (`ra`). If it is medium, it goes on top of `b` (`pb`). If it is small, it goes to the bottom of `b` (`pb` `rb`). Repeat until `a` is empty.
3. **Push back to `a`, largest first:** the maximum of `b` is rotated to the top, then pushed (`pa`). Repeat until `b` is empty.

![Chunk sort: rank the numbers, push them to b with small ranks first, then bring them back to a with the largest first](docs/chunk.svg)

<details>
<summary><b>More about the chunk sort</b></summary>

#### What large, medium and small mean

The limits depend on `pushed`, the count of numbers already pushed. They move up by one each time a number is pushed, so a number that is too large now becomes medium later. `√n` is rounded up.

| Size | Condition | Operations | Result |
|---|---|---|---|
| large | `rank > pushed + √n` | `ra` | waits in `a` |
| medium | `rank <= pushed + √n` | `pb` | goes on top of `b` |
| small | `rank <= pushed` | `pb` `rb` | goes to the bottom of `b` |

The largest numbers are pushed last, so they stay near the top or the bottom of `b`, where they are quick to reach.

#### Example

`90 12 -5 30 4 56` takes **20 operations**: `ra` `pb` `pb` `rb` `pb` `pb` `rb` `pb` `rb` `pb` `rb` `rrb` `pa` `rrb` `pa` `pa` `pa` `rb` `pa` `pa`.

#### Complexity

- **Pushing to `b`:** each full turn of `a` pushes at least `√n` numbers, so about `√n` turns are enough. One turn is at most `n` rotations: about `n * √n` in total.
- **Bringing back to `a`:** the maximum of `b` is never further than about `2 * √n` rotations, and there are `n` numbers to bring back: about `n * 2√n` in total.

Both parts grow like **n√n**: when the list is twice as long, the maximum is multiplied by about 3 instead of 4.

</details>

## Testing

Basic cases and errors:

```bash
./push_swap 1 2 3                               # sorted: no output
./push_swap 2 1 0                               # ra sa
./push_swap 2147483647 0 -2147483648 5 -1       # int limits
./push_swap 3 2 3                               # Error
```

Random lists, in bash:

```bash
ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
./push_swap $ARG | ./checker_linux $ARG
./push_swap $ARG | wc -l
```

In zsh, use `${=ARG}` instead of `$ARG`, otherwise the whole list is passed as a single argument.

Memory leaks:

```bash
valgrind --leak-check=full ./push_swap 3 0 2 5 1 4
```

All permutations of 1 to 6 numbers were also tested.

## Known limitations

- Each number must be a separate argument: a quoted list such as "3 2 1" displays `Error`.

## Contributions

| Login | Work |
|---|---|
| julbarri | parsing, error handling, stack creation, sort of 3 numbers, simple strategy (Turk) |
| alapraha | the 11 operations, stack utilities, medium strategy (chunk sort), complex strategy (Radix) |

## Resources

- The `42 Push-swap subject` for the rules, the operations and the expected number of moves;
- `libft`: our own C library, from the first project of the common core
- [Big O notation, Wikipedia](https://en.wikipedia.org/wiki/Big_O_notation), Wikipedia for the compexity;
- [Push Swap: A journey to find most efficient sorting algorithm, A. Yigit Ogun](https://medium.com/@ayogun/push-swap-c1f5d2d41e97), A.Yigit Ogun, for the Turk algorithm;

### AI usage

AI was used to explain some concepts (operations, turk, chunk and radix algorithms, complexity), generate test cases, help with Git and to write this README with its diagrams.
The library code was written and understood by us.
