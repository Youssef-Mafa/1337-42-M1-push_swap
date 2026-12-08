*This project has been created as part of the 42 curriculum by yomafama, ahmel-bo.*

# Description

**push_swap** is an algorithmic sorting project from the 42 curriculum. The objective is to sort a list of integers in ascending order using two stacks, `a` and `b`, and a restricted set of stack instructions, generating the smallest possible sequence of operations.

Stack `a` starts with the input numbers (with the first argument on top) and stack `b` starts empty. The program outputs the sequence of operations required to sort `a` with the smallest number at the top and `b` empty.

## Operations

| Operation | Description |
|-----------|-------------|
| `sa` | Swap the first 2 elements at the top of stack `a`. Does nothing if there is only one or no elements. |
| `sb` | Swap the first 2 elements at the top of stack `b`. Does nothing if there is only one or no elements. |
| `ss` | Execute `sa` and `sb` at the same time. |
| `pa` | Take the first element at the top of `b` and put it at the top of `a`. Does nothing if `b` is empty. |
| `pb` | Take the first element at the top of `a` and put it at the top of `b`. Does nothing if `a` is empty. |
| `ra` | Shift up all elements of stack `a` by one position. The first element becomes the last. |
| `rb` | Shift up all elements of stack `b` by one position. The first element becomes the last. |
| `rr` | Execute `ra` and `rb` at the same time. |
| `rra` | Shift down all elements of stack `a` by one position. The last element becomes the first. |
| `rrb` | Shift down all elements of stack `b` by one position. The last element becomes the first. |
| `rrr` | Execute `rra` and `rrb` at the same time. |

This implementation includes four sorting strategies (`simple`, `medium`, `complex`, and `adaptive`), a benchmark mode (`--bench`), and a `checker` bonus program.

# Instructions

## Compilation

Flags used: `cc -Wall -Wextra -Werror`:

```bash
make        # builds push_swap
make bonus  # builds checker
make clean  # removes object files
make fclean # removes object files and binaries
make re     # fclean + make
```

## Execution

```bash
./push_swap [selector] [--bench] <numbers>
```

Numbers can be passed as individual arguments or inside quoted strings. Strategy selectors and flages can be provided before the integer list.

| Option | Effect |
|--------|--------|
| `--simple` | Force the simple algorithm — $O(n^2)$ |
| `--medium` | Force the chunk-based sliding-window algorithm — $O(n\sqrt{n})$ |
| `--complex` | Force the binary radix sort algorithm — $O(n \log n)$ |
| `--adaptive` | Automatically select the strategy based on initial input disorder (default) |
| `--bench` | Print disorder, strategy used, and operation counts to `stderr` |

Examples:

```bash
./push_swap 2 1 3 6 5 8
./push_swap "3 2 1"
./push_swap "3 2 1" 4 5 6
./push_swap --complex 4 6 3 8 2
./push_swap --medium --bench 4 6 3 8 2
```

### Benchmark Output

When `--bench` is passed, metrics are printed to `stderr` so `stdout` remains a clean instruction stream for `checker`:

```text
[bench] disorder: 40.00%
[bench] strategy: Adaptive / O(n√n)
[bench] total_ops: 13
[bench] sa: 0	sb: 0	ss: 0	pa: 5	pb: 5
[bench] ra: 2	rb: 1	rr: 0	rra: 0	rrb: 0	rrr: 0
```

### Checker (Bonus)

The `checker` takes the initial list of integers for stack `a`, reads operations from `stdin` (separated by `\n`), executes them, and outputs `OK` if `a` is sorted and `b` is empty, or `KO` otherwise:

```bash
ARG="4 6 3 8 2"
./push_swap $ARG | ./checker $ARG
```

### Error Handling

- Non-integer arguments, integer overflows, or duplicate numbers print `Error` followed by `\n` to `stderr` and exit with an error status.
- If no arguments are given, the program exits silently without output.
- If the input is already sorted, no operations are printed.
- `checker` also prints `Error` to `stderr` if an invalid or improperly formatted instruction is read from `stdin`.

# Project structure

```
.
├─ Makefile
├─ README.md
├─ push_swap.c
├─ push_swap.h
├─ simple.c
├─ medium.c
├─ complex.c
├─ algo_tools/
│  ├─ algo.c
│  └─ disorder.c
├─ bonus/
│  ├─ checker.c
│  ├─ ft_strchr.c
│  ├─ ft_substr.c
│  ├─ get_next_line.c
│  ├─ get_next_line_utils.c
│  ├─ push_chek.c
│  ├─ rotate_chek.c
│  ├─ r_rotate_chek.c
│  └─ swap_chek.c
├─ ft_printf/
│  ├─ ft_printf.c
│  ├─ ft_putchr.c
│  ├─ ft_putnbr.c
│  ├─ ft_putstr.c
│  └─ ft_putunsignedn.c
├─ rules/
│  ├─ push.c
│  ├─ rotate.c
│  ├─ r_rotate.c
│  └─ swap.c
├─ stack_tools/
│  ├─ ft_ar.c
│  ├─ ft_atoi.c
│  ├─ ft_check_dup.c
│  ├─ ft_free_ar.c
│  ├─ ft_free_stack.c
│  ├─ ft_split.c
│  ├─ ft_strcmp.c
│  ├─ ft_strjoin.c
│  ├─ ft_strlen.c
│  └─ last_node.c
└─ tools/
   ├─ benchmark.c
   ├─ check_flages.c
   ├─ make_stack.c
   └─ node_count.c

```

# Resources

* https://42-cursus.gitbook.io/guide/2-rank-02/push_swap
* https://www.geeksforgeeks.org/dsa/analysis-algorithms-big-o-analysis
* https://www.youtube.com/watch?v=RfXt_qHDEPw&t=1s
* https://web.mit.edu/16.070/www/lecture/big_o.pdf
* https://www.youtube.com/watch?v=BGeOwlIGRGI

## Use of AI

AI tools used to explain new concepts and helped clean `README.md`.

# Algorithms

Before sorting, each input value is assigned a normalized **rank** from `0` to `n - 1` corresponding to its sorted position. Operating on ranks decouples the sorting logic from negative numbers, large integer gaps, and raw values.

## Simple: $O(n^2)$

Min-extraction selection sort (`simple`). On each iteration, the algorithm scans `stack_a` to locate the node with the smallest value, rotates `stack_a` in the shortest direction (`ra` if `p <= size / 2`, otherwise `rra`), and pushes it onto `stack_b` (`pb`). Once a single element remains in `stack_a`, all elements are pushed back from `stack_b` to `stack_a` (`pa`).

## Medium: $O(n\sqrt{n})$

Chunk-based sliding-window sort (`medium`), using a window size of `sqr = ft_root(n)` ($\approx \sqrt{n}$):

1. **Windowed Push (`medium`):** Iterates through `stack_a` with a sliding threshold `i`. If a node's rank is $\le i$, it is pushed directly to `stack_b` (`pb`) and `i` increments. If its rank falls in $(i, i + \sqrt{n}]$, it is pushed to `stack_b` and rotated (`rb`) to the bottom of `b`, keeping elements grouped within a narrow $\sqrt{n}$ band. Elements outside the window are rotated in `a` (`ra`).
2. **Ordered Extraction (`push_to_a`):** Repeatedly finds the maximum element in `stack_b`, rotates it to the top via the shortest path (`rb` or `rrb`), and pushes it back to `stack_a` (`pa`). Because ranks in `stack_b` are already pre-grouped into $\sqrt{n}$-wide bands, total stack rotations scale as $O(n\sqrt{n})$.

## Complex: $O(n \log n)$

Binary Least-Significant-Bit (LSD) Radix Sort (`complex`). For each bit position `i` from `0` to `g - 1`, all $n$ elements of `stack_a` are inspected: if bit `i` of `rank` is `1`, the element stays in `a` via `ra`; if bit `i` is `0`, it is pushed to `b` via `pb`. At the end of each pass, all elements in `stack_b` are pushed back to `stack_a` (`pa`). Performing $O(n)$ operations over $O(\log n)$ bit passes yields $O(n \log n)$ total operations and $O(n)$ auxiliary stack space.

## Adaptive

Computes the **disorder** of the input, which is the percentage of pairs that are in the wrong order (`0%` = sorted, `100%` = reversed), then picks the algorithm:

| Disorder Range | Selected Strategy | Target Complexity | Rationale |
|----------------|-------------------|-------------------|-----------|
| $\text{disorder} < 0.2$ | Simple | $O(n^2)$ | Nearly sorted inputs require minimal extractions and avoid radix overhead. |
| $0.2 \le \text{disorder} < 0.5$ | Medium | $O(n\sqrt{n})$ | Moderately disordered inputs benefit from $\sqrt{n}$ chunk grouping without full bit-pass overhead. |
| $\text{disorder} \ge 0.5$ | Complex | $O(n \log n)$ | Heavily disordered inputs scale predictably with deterministic binary radix passes. |

# Contributions

## @yomafama

- Complex "radix sort in binary"
- Medium "chunk based sort"
- push_swap.c
- rules: swap.c rotate.c
- tools: benchmark.c check_flage.c
- make_stack.c
- stack_tools: ft_ar.c ft_atoi.c ft_free_ar.c ft_split.c ft_strjoin.c ft_check_dup.c
- algo_tools: algo.c
- ft_printf
- bonus: checker.c rotate_chek.c swap_chek.c

## @ahmel-bo

- Simple "min/max extraction methods"
- Medium "chunk based sort"
- push_swap.h
- push
- rules: push.c r_rotate.c
- tools: node_count.c
- make_stack.c
- stack_tools: ft_free_stack.c ft_strcmp.c ft_strlen.c last_node.c
- algo_tools: disorder.c
- bonus: checker.c git_next_line.c get_next_line_utils.c ft_strchr.c ft_substr.c  push_chek.c r_rotate_chek.c
