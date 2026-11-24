*This project has been created as part of the 42 curriculum by jebuscai, mbardeau.*
## Description

`push_swap` is an algorithmic project from the 42 curriculum that sorts a stack of unique signed integers (`stack_a`) using an auxiliary stack (`stack_b`) and a restricted set of operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), aiming to output the shortest possible sequence of instructions.

The project also includes the `checker` bonus program, which reads a list of operations from standard input (`stdin`), executes them on the stacks, and outputs `OK` if `stack_a` is sorted in ascending order and `stack_b` is empty, `KO` otherwise, or `Error` on `stderr` when given invalid arguments or  incorrectly formatted instructions.

### Technical choices

Our solver includes three sorting algorithms with different time complexities, plus an adaptive mode that automatically selects the optimal strategy based on initial stack disorder.

#### Selection Sort O(n²)

- **Flag:** `--simple`
- **Mechanism:** Iteratively extracts the smallest element from stack_a using the shortest rotation path and pushes it to stack_b, leaving only 3 elements behind to sort in-place before restoring the stack.

#### Bucket Sort O(n√n)

- **Flag:** `--medium`
- **Mechanism:** Grouping elements into dynamic chunks based on their relative size, then transferring them to the secondary stack in a semi-ordered state. Once all chunks are moved, elements are pushed back to the main stack in strict descending order to achieve a fully sorted list.

#### Quick Sort O(n log n)

- **Flag:** `--complex`
- **Mechanism:** A recursive approach that splits stack segments around median pivots. Lower elements are moved to the auxiliary stack while higher ones remain in place, with rotations systematically reverted to preserve the underlying stack order. Small sub-slices are then resolved directly at the base recursion level.

## Instructions

### Compilation

Clone the repository and compile the mandatory `push_swap` binary:

```bash
make
```

To compile the `checker` bonus binary:

```bash
make bonus
```

Available `Makefile`rules:
- `make` / `make all`: compiles `push_swap`.
- `make bonus`: compiles `checker`.
- `make clean`: removes object files in `obj/`.
- `make fclean`: removes object files and compiled binaries (`push_swap` and `checker`)
- `make re`: cleans and rebuild `push_swap`

## Executions

Run `push_swap` with a list of integers:

```bash
./push_swap 5 4 0 3 1 2
```

Also, you can pass a strategy flag (`--simple`, `--medium`, `--complex`, or `--adaptive`) to choose the sorting mode. If no flag is provided, `--adaptive` is used by default and selects the sorting function according to the disorder score computed by `compute_disorder`.

```bash 
./push_swap --simple 5 4 0 3 1 2
./push_swap --medium 5 4 0 3 1 2
./push_swap --complex 5 4 0 3 1 2
./push_swap --adaptive 5 4 0 3 1 2
```

You can also add `--bench` (alone or combined with a strategy flag) to display benchmark details alongside execution:

```bash
shuf -i 0-9999 -n 100 > args.txt ; ./push_swap --bench $(cat args.txt)
```
```bash
shuf -i 0-9999 -n 100 > args.txt ; ./push_swap --complex --bench $(cat args.txt)
```

Pipe the generated operations into `checker` to verify the result:
```bash
ARG="5 4 0 3 1 2"
./push_swap $ARG | ./checker $ARG
```

You can also run `./checker`, type instructions one per line (`sa`, `sb`, `pa`, `pb`, ...), and press Ctrl+D (`EOF`) to evaluate the final stack state.
```bash
./checker 5 4 0 3 1 2
ra
ra
pb
ra
pb
pb
sa
rra
pa
pa
pa
pb
pa
OK
```

## Ressources

- Video tutorials on algorithm visualization.

- AI assistance for optimization.

- Documentation & articles on sorting algorithms (Wikipedia).

