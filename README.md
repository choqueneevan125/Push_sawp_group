*This project has been created as part of the 42 curriculum by evanchoq, klenesle.*

# push_swap

## Description

**push_swap** is an algorithmic project of the 42 curriculum. The goal is to sort a list of integers using two stacks, `a` and `b`, and a very limited set of instructions, while keeping the **number of operations as low as possible**.

The program `push_swap` takes a list of integers as arguments (the first one is the top of stack `a`) and prints on the standard output the instructions that sort `a` in ascending order, with `b` empty at the end. A second program, `checker` (bonus), reads those instructions and tells whether they really sort the stack.

Our implementation offers **four sorting strategies** with different complexities, and an **adaptive mode** that picks the best one according to how disordered the input is.

### Allowed instructions

| Instruction | Effect |
|---|---|
| `sa` / `sb` / `ss` | Swap the first two elements of `a` / `b` / both |
| `pa` / `pb` | Push the top of `b` onto `a` / the top of `a` onto `b` |
| `ra` / `rb` / `rr` | Rotate `a` / `b` / both (the first element becomes the last) |
| `rra` / `rrb` / `rrr` | Reverse rotate `a` / `b` / both (the last element becomes the first) |

## Instructions

### Compilation

```bash
make         # builds ./push_swap (also builds libft and ft_printf)
make bonus   # builds ./push_swap and ./checker
make clean   # removes object files
make fclean  # removes object files and binaries
make re      # fclean + all
```

Compiler flags: `-Wall -Wextra -Werror`.

### Execution

```bash
./push_swap [strategy] [--bench] <numbers...>
```

The numbers can be given as separate arguments or inside one quoted string:

```bash
./push_swap 2 1 3 6 5 8
./push_swap "3 2 1"
```

**Options** (they must come before the numbers):

| Option | Meaning |
|---|---|
| `--simple` | Force the simple strategy (bubble sort, O(n²)) |
| `--medium` | Force the medium strategy (bucket sort, O(n√n)) |
| `--complex` | Force the complex strategy (radix sort, O(n log n)) |
| `--adaptive` | Choose the strategy from the disorder of the input (**default**) |
| `--bench` | Print statistics on the standard error: disorder, strategy used, total and per-instruction counts |

Only one strategy option can be given at a time.

**Errors:** `Error` is printed on the standard error (exit code 1) when an argument is not a number, is outside the `int` range, is duplicated, or when options are invalid. With no argument, or an already sorted list, nothing is printed.

Example of `--bench` output (printed on `stderr`, so the instructions on `stdout` stay clean):

```
[bench] Disorder: 53.33%
[bench] Strategy: COMPLEX - O(n log n)
[bench] Total: 29
[bench] sa: 0
...
```

### Checker (bonus)

```bash
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG       # OK / KO
./push_swap $ARG | wc -l                # number of instructions

# random test with 500 numbers
ARG=$(shuf -i 1-100000 -n 500 | tr '\n' ' ')
./push_swap $ARG | ./checker $ARG
./push_swap --bench $ARG > /dev/null
```

## Algorithms

### Disorder metric

Before sorting, we compute the **disorder** of the input: the proportion of *inverted pairs* among all pairs.

```
disorder = (number of pairs (i, j), i < j, with tab[i] > tab[j]) / (n (n - 1) / 2)
```

It is `0` for a sorted list, `1` for a list sorted in reverse, and about `0.5` for a random permutation. This metric is computed in O(n²), which is negligible compared to the cost of the sorting itself for the sizes of this project. It is used by the adaptive mode, and displayed by `--bench`.

### Small inputs (2 to 5 numbers): hardcoded cases

Whatever the strategy, lists of 5 numbers or fewer are handled by dedicated functions:

- **2 numbers:** `sa` if they are in the wrong order.
- **3 numbers:** we compare the three values and handle each of the 6 permutations directly. At most 2 instructions are needed.
- **4 and 5 numbers:** we bring the smallest element to the top of `a` using the shortest direction (`ra` or `rra`), push it to `b` with `pb`, sort the remaining numbers recursively (5 → 4 → 3), and push it back with `pa`. This is a small selection sort.

*Why:* general algorithms waste instructions on tiny inputs, and a case analysis is both optimal and simple. On our tests, 3 numbers never need more than 2 instructions and 5 numbers never more than 9–10.

### Simple strategy: bubble sort - O(n²)

We walk through stack `a` once with `ra`; before each rotation, if the first element is greater than the second, we swap them with `sa`. The walk is repeated until `a` is sorted, like a classic bubble sort where the largest values "bubble up" at each pass.

*Why:* it is very easy to implement and to prove correct, it needs only `sa` and `ra`, and it does not need any extra memory. It is also **very efficient when the list is already almost sorted**, since few swaps are needed. That's why the adaptive mode only chooses it for a low disorder (see below). On a random list its cost explodes (about 11 000 instructions for 100 numbers).

### Medium strategy: bucket sort - O(n√n)

1. The values are first **normalized**: each number is replaced by its rank (0 to n-1).
2. The ranks are split into `⌊√n⌋` **buckets** of width `⌊√n⌋`: bucket `k` contains ranks in `[k·w, (k+1)·w[`.
3. For each bucket, in ascending order, we scan stack `a`: elements of the current bucket are pushed to `b` (`pb`), the others are rotated (`ra`). At the end `b` contains the buckets stacked in order, the largest bucket being on top.
4. We then bring back the elements **from the largest to the smallest**: the maximum of `b` is rotated to the top with `rb` or `rrb` (shortest direction), then `pa`.

*Why it is O(n√n):*

- Distribution: there are √n buckets, each requiring at most one scan of `a`, so at most n·√n rotations.
- Push back: thanks to the bucket order, the next maximum is always in the top (or bottom) bucket of `b`, so at most about √n rotations are needed for each of the n elements.

*Why we chose it:* it is a good compromise: much cheaper than the simple strategy on random data, and on 100 numbers it is actually **better than radix sort** (about 840 instructions against 1084), because radix sort always pays for all its bit passes.

### Complex strategy: radix sort - O(n log n)

1. Values are replaced by their rank (0 to n-1) using a sorted copy of the array.
2. For each bit `i`, from the least significant one to the most significant one (`⌈log2(n)⌉` passes): each element of `a` goes to `b` (`pb`) if its bit `i` is `0`, or stays in `a` (`ra`) if it is `1`. Then everything is pushed back from `b` to `a` (`pa`).

*Why it works:* each pass is a **stable** partition on one bit. After pass `i`, the numbers are sorted according to their `i+1` lowest bits; after the last pass they are completely sorted.

*Why it is O(n log n):* a pass costs about n + |b| instructions, and there are ⌈log2(n)⌉ passes.

*Why we chose it:* its cost depends **only on n**, not on the initial order (we get exactly 6784 instructions for 500 numbers whatever the permutation), so it is predictable. It scales best: for 500 numbers it beats bucket sort (about 6800 against 8450). It only uses `pa`, `pb` and `ra`.

### Adaptive strategy (default)

The strategy is chosen from the disorder:

| Disorder | Strategy | Reasoning |
|---|---|---|
| `< 0.2` | Simple (bubble sort) | Almost sorted: very few swaps are needed |
| `0.2` to `< 0.5` | Medium (bucket sort) | Partially sorted: distribution by buckets works well |
| `≥ 0.5` | Complex (radix sort) | Strongly disordered: we want the guaranteed O(n log n) |

*Why:* no single algorithm is the best everywhere. Bubble sort wins on nearly sorted lists, bucket sort is good for medium sizes, and radix sort is the safest for large, strongly shuffled lists.

### Measured performance

Average number of instructions on random permutations (5 runs each, checked with our `checker`, all `OK`):

| Size | `--simple` | `--medium` | `--complex` | `--adaptive` |
|---|---|---|---|---|
| 3 | 1.6 | 1.0 | 1.6 | 0.8 |
| 5 | 7.2 | 6.4 | 7.6 | 7.4 |
| 100 | ~11 200 | ~840 | 1 084 | ~880 |
| 500 | ~298 500 | ~8 450 | 6 784 | ~7 760 |

(For 5 numbers or fewer the same hardcoded functions are used; differences are only due to the random inputs.) For 500 numbers on random input, the disorder sits around 0.5, which is the border between medium and complex: the adaptive mode may therefore choose either one.

## Project structure

```
.
├── Makefile
├── include/             # push_swap.h, get_next_line.h
├── src/
│   ├── main.c           # entry point
│   ├── get_argument.c   # options parsing (--simple, --bench, ...)
│   ├── args_number.c    # argument joining / splitting / conversion
│   ├── fill_stack.c     # stack creation, duplicates check
│   ├── ft_atol.c, error.c, clean.c
│   ├── swap.c, push.c, rotate.c, reverse_rotate.c   # the 11 instructions
│   ├── compute_disorder.c, adaptive.c               # disorder metric + strategy choice
│   ├── special.c        # 2 to 5 numbers
│   ├── bubble.c         # simple strategy
│   ├── bucket.c, bucket_utils.c  # medium strategy
│   ├── radix.c, utils_complex.c  # complex strategy
│   └── bench.c          # --bench output
├── checker_bonus/       # checker program (bonus)
├── libft/
└── ft_printf/
```

## Contributions

- **evanchoq:** argument parsing and error handling, stack and instruction implementation, disorder computation, small-input sorting (2–5), `--bench`, checker (bonus), utils, radix sort, adaptive strategy selection, Makefile.
- **klenesle:** bubble sort, bucket sort, README, utils, stack filling implementation, Makefile.

## Resources

### References

- [Sorting algorithm - Wikipedia](https://en.wikipedia.org/wiki/Sorting_algorithm)
- [Bubble sort - Wikipedia](https://en.wikipedia.org/wiki/Bubble_sort)
- [Bucket sort - Wikipedia](https://en.wikipedia.org/wiki/Bucket_sort)
- [Bucket sort - GeeksForGeeks](https://www.geeksforgeeks.org/dsa/bucket-sort-2/)
- [Radix sort - Wikipedia](https://en.wikipedia.org/wiki/Radix_sort)
- [Inversion (discrete mathematics) - Wikipedia](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics))
- [GNU Make manual](https://www.gnu.org/software/make/manual/)
- [42-auto-tester - GitHub](https://github.com/Elwynn18/42-auto-tester)
- The push_swap subject of the 42 curriculum

### Use of AI

AI (Claude, ChatGPT) was used to **structure this README**, to run measurements of the instruction counts of each strategy, to write test main, and to understand how algorithm works.

## Libraries

- `libft`: C library from the curriculum (lists, strings, memory helpers).
- `ft_printf`: `ft_printf` / `ft_dprintf` implementation, used to print `Error` and the `--bench` output on the standard error.