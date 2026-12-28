*This activity has been created as part of the 42 curriculum by julbarri, alapraha.*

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

Run the program with a list of integers (and optional flags):

```bash
./push_swap 3 0 2 5 1 4
./push_swap --simple 3 0 2 5 1 4
./push_swap --medium 3 0 2 5 1 4
./push_swap --complex 3 0 2 5 1 4
./push_swap --adaptive 3 0 2 5 1 4   # default if no flag is given
./push_swap --bench 3 0 2 5 1 4
```

Count the operations, or verify the result with the checker provided with the subject, which prints `OK` or `KO`:

```bash
./push_swap 3 0 2 5 1 4 | wc -l
./push_swap 3 0 2 5 1 4 | ./checker_linux 3 0 2 5 1 4
./push_swap --bench 3 0 2 5 1 4 2> bench.txt | ./checker_linux 3 0 2 5 1 4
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
    └── bench*.c         benchmark mode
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
| [Complex](#radix) | Radix sort | O(n log n) | 1084 | 6784 |
| [Adaptive](#adaptive) | Disorder-based selector | O(n²) / O(n√n) / O(n log n) | depends on disorder | depends on disorder |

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

</details>

<a id="chunk"></a>

## Medium strategy: chunk sort, O(n√n)

Chunk sort pushes the numbers to `b` in groups of about `√n`, from the smallest to the largest. It then brings them back to `a`, starting with the largest.

1. **Rank the numbers:** `ft_assign_ranks` gives the smallest number rank `0` and the largest `n - 1`, and `ft_sqrt` computes the chunk size (`√n`, rounded up).
2. **Push to `b`, small ranks first:** `push_chunks_to_b` checks if the top number of `a` is large, medium or small. If it is large, it waits in `a` (`ra`). If it is medium, it goes on top of `b` (`pb`). If it is small, it goes to the bottom of `b` (`pb` `rb`). Repeat until `a` is empty.
3. **Push back to `a`, largest first:** `push_back_to_a` finds the maximum of `b` (`ft_find_max`), rotates it to the top using the shortest direction (`rb` or `rrb` via `ft_get_pos`), then pushes it (`pa`). Repeat until `b` is empty.

![Chunk sort: rank the numbers, push them to b with small ranks first, then bring them back to a with the largest first](docs/chunk.svg)

**Why this algorithm:** the medium strategy requires an O(n√n) algorithm. Chunk sort with chunks of size `√n` meets this bound, keeps the biggest ranks close to the ends of `b`, and stays very efficient in practice.

<details>
<summary><b>More about the chunk sort</b></summary>

#### What large, medium and small mean

The limits depend on `pushed`, the count of numbers already pushed. They move up by one each time a number is pushed, so a number that is too large now becomes medium later. `√n` is rounded up.

| Size | Condition | Operations | Result |
|---|---|---|---|
| large | `rank > pushed + √n` | `ra` | waits in `a` |
| medium | `pushed < rank <= pushed + √n` | `pb` | goes on top of `b` |
| small | `rank <= pushed` | `pb` `rb` | goes to the bottom of `b` |

The largest numbers are pushed last, so they stay near the top or the bottom of `b`, where they are quick to reach.


#### Complexity

- **Pushing to `b`:** each full turn of `a` pushes at least `√n` numbers, so about `√n` turns are enough. One turn is at most `n` rotations: about `n * √n` in total.
- **Bringing back to `a`:** the maximum of `b` is never further than about `2 * √n` rotations, and there are `n` numbers to bring back: about `n * 2√n` in total.

Both parts grow like **n√n**: when the list is twice as long, the maximum is multiplied by about 3 instead of 4.

</details>

<a id="radix"></a>

## Complex strategy: radix sort, O(n log n)

Radix sort sorts the numbers **one bit at a time**, from right to left, by splitting them into two stacks: `0` goes to `b`, `1` stays in `a`.

1. **Tag each number with a rank:** `ft_assign_ranks` gives each number a rank from `0` to `n - 1`. Sorting the ranks sorts the real numbers, without having to deal with negative or huge values.
2. **Find how many passes are needed:** the biggest rank is `n - 1`, so every other rank fits in the same number of bits (padded with `0` on the left). `ft_get_max_bits` shifts `n - 1` right until it reaches `0` to count how many bits that takes.
3. **Sort bit by bit, from right to left:** for each bit from `0` to `max_bits - 1`, `sort_by_bit` checks every element of `a` once (`size_a` times). If that bit is `0`, it pushes the element to `b` (`pb`). If it is `1`, it rotates it to the bottom of `a` (`ra`). Once all `n` elements have been checked, everything in `b` is pushed back on top of `a` (`pa`).

![Radix sort: tag the numbers with ranks, split bit by bit from right to left with pb and ra, then push stack b back onto stack a, with the example 100 -10 42 5](docs/radix.svg)

**Why this algorithm:** the complex strategy requires an O(n log n) algorithm. Binary radix sort only needs two groups (`0` and `1`), which fits our two stacks `a` and `b`, and never needs to jump to the middle of a stack.

<details>
<summary><b>More about the radix sort</b></summary>

#### Reading one bit (`0` or `1`)

To read the bit at position `bit` of a rank, we use `(rank >> bit) & 1`:
- `rank >> bit` shifts the bits to the right by `bit` positions (same as dividing by `2` `bit` times), so the bit we want lands at the far right.
- `& 1` keeps only that rightmost bit (`0` or `1`, same as `% 2` on positive numbers).

| Bit value | Operation | What happens |
|---|---|---|
| `0` | `pb` | set aside in `b`, then pushed back on top of `a` with `pa` |
| `1` | `ra` | stays in `a`, moved to the bottom |

#### Why right to left?

The last pass has the final say on the big split: on the leftmost bit, every number starting with `0` (`00`, `01`) ends up above every number starting with `1` (`10`, `11`).
If we sorted left to right instead, sorting by the rightmost bit afterwards would mix the big groups back up (`[00, 10, 01, 11]`). By starting from the right, each half is already in order when the leftmost bit does the final split.

#### Complexity

- **Number of passes:** `max_bits`, which is how many times `n - 1` can be divided by `2` (`log₂(n)` rounded up: `7` passes for 100 numbers, `9` passes for 500 numbers).
- **Cost per pass:** each of the `n` elements takes `1` move (`ra`) or `2` moves (`pb` then `pa`), so at most `2n` operations per pass.

The total grows like **n log n**: doubling the number of elements only adds **1** extra pass. Since every unsorted list of size `n` has the exact same ranks (`0` to `n - 1`), the total is always `1084` for 100 numbers and `6784` for 500 numbers.

</details>

<a id="adaptive"></a>

## Adaptive strategy

The adaptive strategy chooses the best sorting algorithm automatically, depending on how mixed up stack `a` is at the start.

1. **Measure how mixed up `a` is (`ft_disorder`):** before making any moves, `ft_disorder` compares every number with all the numbers after it. It returns `(float)bad / total`: `0` means already sorted, `1` means completely reversed.
2. **Handle sorted and small lists separately:** if `a` is empty or already sorted, `ft_sort_adaptive` stops right away. If there are **3 numbers or fewer** (`size <= 3`), it calls `ft_sort_three` directly instead of running a full algorithm (at most 2 moves, no matter what `disorder` is).
3. **Pick the algorithm from `disorder`:**
   - `disorder < 0.2` (almost sorted) → `ft_sort_simple` (Turk, O(n²))
   - `0.2 <= disorder < 0.5` (partly mixed) → `ft_sort_medium` (Chunk sort, O(n√n))
   - `disorder >= 0.5` (very mixed or reversed) → `ft_sort_complex` (Radix sort, O(n log n))

![Adaptive strategy: measure disorder with ft_disorder, then pick ft_sort_three, ft_sort_simple, ft_sort_medium, or ft_sort_complex](docs/adaptive.svg)

**Why these limits:** lists of 3 numbers or fewer are handled separately with `ft_sort_three` so they finish in at most 2 moves without using stack `b`. Above 3 numbers, `0.2` and `0.5` are the three zones given by the subject. When a list is almost sorted (`< 0.2`), Turk needs very few moves. When it is partly mixed (`0.2` to `0.5`), chunk sort stays fast in O(n√n). When at least half of the pairs are in the wrong order (`>= 0.5`), radix sort guarantees O(n log n) no matter how the list starts.

<details>
<summary><b>More about the adaptive strategy</b></summary>

#### Limits and complexity (time and space)

| Case | Condition | Function called | Time (operations) | Space (memory) |
|---|---|---|---|---|
| Already sorted | `ft_is_sorted(a)` | nothing (`return`) | O(1) (0 moves) | O(n) |
| Small stack | `size <= 3` | `ft_sort_three` | O(1) (at most 2 moves) | O(n) |
| Low disorder | `disorder < 0.2` | `ft_sort_simple` (Turk) | O(n²) | O(n) |
| Medium disorder | `0.2 <= disorder < 0.5` | `ft_sort_medium` (Chunk) | O(n√n) | O(n) |
| High disorder | `disorder >= 0.5` | `ft_sort_complex` (Radix) | O(n log n) | O(n) |

- **Time:** depends on which algorithm is picked (`ft_disorder` only reads the stack and does `0` push_swap moves).
- **Space:** **O(n)** in every case — we only move the same `n` nodes between `a` and `b`, without creating any new nodes while sorting.

</details>

## Benchmark mode

When `--bench` is used, `push_swap` prints stats on `stderr` (error output) so `stdout` only contains the sorting moves and still works with `checker_linux`.

How it works (`srcs/parse_flags.c`, `srcs/bench.c`, `srcs/bench2.c`, `srcs/main.c`):

- **Reading the flags (`ft_parse_flags`, `ft_parse_strategy`):** recognizes `--bench` and the strategy flags (`--simple`, `--medium`, `--complex`, `--adaptive`). `ft_sort_strategy` in `srcs/main.c` then runs the chosen algorithm (`--adaptive` by default).
- **Disorder (`ft_disorder`, `ft_print_disorder`):** calculates the starting disorder and prints `[bench] disorder: XX.XX%` on `stderr`.
- **Strategy (`ft_print_strategy`):** prints the name of the strategy and its complexity (for `--adaptive`, it picks the complexity from `disorder`).
- **Operation counts (`ft_total_ops`, `ft_print_op`, `ft_print_bench`):** prints `[bench] total_ops` and how many times each of the 11 moves (`sa`..`rrr`) was used on `stderr`.

Example with `./push_swap --bench --adaptive 4 67 3 87 23`:

```text
[bench] disorder: 40.00%
[bench] strategy: Adaptive / O(n√n)
[bench] total_ops: 13
[bench] sa: 0 sb: 0 ss: 0 pa: 5 pb: 5
[bench] ra: 0 rb: 2 rr: 0 rra: 0 rrb: 1 rrr: 0
```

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
| julbarri | parsing, error handling, stack creation, sort of 3 numbers, simple strategy (Turk), disorder metric (`ft_disorder`), benchmark mode & strategy flags |
| alapraha | the 11 operations, stack utilities, medium strategy (chunk sort), complex strategy (Radix), adaptive strategy (`ft_sort_adaptive`), strategy display (`ft_print_strategy`) and strategy selection in `main.c` |

## Resources

- The `42 Push-swap subject` for the rules, the operations and the expected number of moves;
- `libft`: our own C library, from the first project of the common core
- [Big O notation, Wikipedia](https://en.wikipedia.org/wiki/Big_O_notation), Wikipedia for the complexity;
- [Push Swap: A journey to find most efficient sorting algorithm, A. Yigit Ogun](https://medium.com/@ayogun/push-swap-c1f5d2d41e97), for the Turk algorithm;
- [Push_Swap Tutorial, Leo Fu](https://leofu890806.medium.com/push-swap-tutorial-fa746e6aba1e), for the binary Radix sort algorithm;
- *C : syntaxe et fondamentaux du langage C*, Peter Prinz (O'Reilly), for C syntax and bitwise operators;

### AI usage

AI was used to explain some concepts (operations, turk, chunk and radix algorithms, complexity), generate test cases, help with Git and to write this README with its diagrams.
The project code was written and understood by us.
