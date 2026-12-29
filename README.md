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

Run the program with a list of integers, and optional flags:

```bash
./push_swap 3 0 2 5 1 4                    # adaptive strategy by default
./push_swap --medium 3 0 2 5 1 4           # or --simple, --complex, --adaptive
./push_swap --bench 3 0 2 5 1 4            # statistics on stderr
./push_swap 3 0 2 5 1 4 | ./checker_linux 3 0 2 5 1 4
```

## Parsing

Flags are recognized first. Every other argument is split on spaces, so `3 2 1`, `"3 2 1"` and `"3 2" 1` give the same stack. Each number is checked, then added at the bottom of `a`: the first number is the top of the stack. If a check fails, the program frees the memory, prints `Error` and exits.

![Parsing: each argument is split on spaces, then each number is checked and added at the bottom of stack a](docs/parsing.svg)

## Sorting strategies

| Strategy | Algorithm | Complexity | Average for 100 | Average for 500 |
|---|---|---|---|---|
| [Simple](#turk) | Turk algorithm | O(n²) | 579 | 5204 |
| [Medium](#chunk) | Chunk sort | O(n√n) | 586 | 5238 |
| [Complex](#radix) | Radix sort | O(n log n) | 1084 | 6784 |
| [Adaptive](#adaptive) | One of the three | depends on the disorder | 827 | 6005 |

The medium and complex strategies work on **ranks**: `ft_assign_ranks` gives `0` to the smallest number and `n - 1` to the largest.

Averages measured on 200 random lists of 100 numbers and 60 random lists of 500 numbers.

All the strategies use **O(n)** memory: the same `n` nodes move between `a` and `b`, and no new node is created while sorting.

<a id="turk"></a>

## Simple strategy: Turk algorithm, O(n²)

The Turk algorithm is an adaptation of the **insertion sort**: each number of `b` is inserted directly at its right place in `a`, which is already sorted. The cheapest number to move is always inserted first.

![Turk algorithm: prepare, insert the cheapest number until b is empty, finish, with the example 3 0 2 5 1 4](docs/turk.svg)

**Why this algorithm:** its bound is easy to prove, and `rr` and `rrr` keep it efficient in practice.

**Complexity:** there are about `n` numbers to insert, and each one costs at most about `n / 2` operations. The total is therefore at most about `n * n / 2`: the upper bound is **O(n²)**. On random lists, choosing the cheapest number keeps the real count far below this maximum.

<details>
<summary><b>How the cheapest number is chosen</b></summary>

| Function | Question | Answer |
|---|---|---|
| `ft_find_target_a` | Which number of `a` must it be placed on? | the smallest one that is greater, or the minimum of `a` if there is none |
| `ft_rot_cost` | How many rotations to reach the top? | the shortest way: positive to rotate up, negative to rotate down |
| `ft_total_cost` | How many rotations for both stacks? | same sign: the larger cost, thanks to `rr` or `rrr`<br>opposite signs: the sum of both |
| `ft_cheapest_b` | Which number is inserted first? | the one with the lowest total |

</details>

<a id="chunk"></a>

## Medium strategy: chunk sort, O(n√n)

The numbers are pushed to `b` in groups of about `√n`, from the smallest to the largest, then brought back to `a`, starting with the largest.

![Chunk sort: rank the numbers, push them to b with small ranks first, then bring them back to a with the largest first](docs/chunk.svg)

**Why this algorithm:** the largest numbers stay close to the ends of `b`, so they are quick to bring back.

**Complexity:** pushing to `b` takes at most about `√n` turns of `n` rotations. Bringing back `n` numbers takes at most about `2√n` rotations each. The upper bound of both parts is **O(n√n)**.

<details>
<summary><b>What large, medium and small mean</b></summary>

`pushed` is the count of numbers already pushed. The limits move up with it, so a number that is too large now becomes medium later.

| Size | Condition | Operations | Result |
|---|---|---|---|
| large | `rank > pushed + √n` | `ra` | waits in `a` |
| medium | `pushed < rank <= pushed + √n` | `pb` | goes on top of `b` |
| small | `rank <= pushed` | `pb` `rb` | goes to the bottom of `b` |

</details>

<a id="radix"></a>

## Complex strategy: radix sort, O(n log n)

The ranks are sorted **one bit at a time**, from right to left: numbers with a `0` go to `b` (`pb`), numbers with a `1` stay in `a` (`ra`), then `b` is pushed back onto `a` (`pa`).

![Radix sort: tag the numbers with ranks, split bit by bit from right to left with pb and ra, then push stack b back onto stack a, with the example 100 -10 42 5](docs/radix.svg)

**Why this algorithm:** each bit has two possible values, which fits the two stacks.

**Complexity:** there are about `log₂(n)` passes (7 for 100 numbers, 9 for 500), and each one costs at most `2n` operations. The upper bound is **O(n log n)**.

<details>
<summary><b>Reading a bit, and why from right to left</b></summary>

`(rank >> bit) & 1` reads one bit: `>> bit` moves it to the far right, and `& 1` keeps only this one.

The last pass decides the final split, so it must use the most important bit, the leftmost one. The passes before it have already sorted each half.

</details>

<a id="adaptive"></a>

## Adaptive strategy

`ft_disorder` compares every pair of numbers before the first move. The disorder is the share of pairs in the wrong order: `0` for a sorted list, `1` for a reversed one.

![Adaptive strategy: measure disorder with ft_disorder, then pick ft_sort_three, ft_sort_simple, ft_sort_medium, or ft_sort_complex](docs/adaptive.svg)

| Disorder | Algorithm | Time | Space | Why |
|---|---|---|---|---|
| `< 0.2` | Turk | O(n²) | O(n) | few moves are needed on an almost sorted list |
| `0.2` to `< 0.5` | Chunk sort | O(n√n) | O(n) | stays efficient on a partly mixed list |
| `>= 0.5` | Radix sort | O(n log n) | O(n) | its cost never depends on the starting order |

The time column gives the upper bound, in number of operations. `0.2` and `0.5` are the limits given by the subject. Lists of 3 numbers or fewer use `ft_sort_three`, in at most 2 moves.

## Benchmark mode

`--bench` prints statistics on `stderr`, so they never mix with the operations:

```text
$ ./push_swap --bench 4 67 3 87 23 > /dev/null
[bench] disorder: 40.00%
[bench] strategy: Adaptive / O(n√n)
[bench] total_ops: 13
[bench] sa: 0 sb: 0 ss: 0 pa: 5 pb: 5
[bench] ra: 0 rb: 2 rr: 0 rra: 0 rrb: 1 rrr: 0
```

## Testing

```bash
./push_swap 2147483647 0 -2147483648 5 -1       # int limits
./push_swap "3 2" 1                             # quoted list
./push_swap 3 2 3                               # Error

ARG=$(shuf -i 0-9999 -n 100 | tr '\n' ' ')
./push_swap "$ARG" | ./checker_linux $ARG
valgrind --leak-check=full ./push_swap "$ARG"
```

All permutations of 1 to 6 numbers were also tested.

## Contributions

| Login | Work |
|---|---|
| julbarri | parsing and flags, error handling, stack creation, sort of 3 numbers, simple strategy (Turk) and its cost functions, disorder metric, benchmark mode |
| alapraha | the 11 operations, stack utilities, medium strategy (chunk sort), complex strategy (radix), adaptive strategy, strategy selection and display |

## Resources

- The `42 Push-swap subject` for the rules, the operations and the expected number of moves;
- `libft`: our own C library, from the first project of the common core
- [Big O notation, Wikipedia](https://en.wikipedia.org/wiki/Big_O_notation), for the complexity;
- [Push Swap: A journey to find most efficient sorting algorithm, A. Yigit Ogun](https://medium.com/@ayogun/push-swap-c1f5d2d41e97), for the Turk algorithm;
- [Push_Swap Tutorial, Leo Fu](https://leofu890806.medium.com/push-swap-tutorial-fa746e6aba1e), for the binary Radix sort algorithm;
- *C : syntaxe et fondamentaux du langage C*, Peter Prinz (O'Reilly), for C syntax and bitwise operators;

### AI usage

AI was used to explain some concepts (operations, Turk, chunk and radix algorithms, complexity), review the code of the parsing, the simple strategy and the benchmark mode, suggest some code snippets, generate test cases, help with Git and write this README with its diagrams.
The project code was written and understood by us.
