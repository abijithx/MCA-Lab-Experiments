# Experiment 01 — Merge Sorted Arrays

## Aim

To merge two sorted arrays into a third sorted array.

## Problem statement

Merge two sorted arrays into a third sorted array.

## Concepts

Arrays; two-pointer merging.

## Algorithm

1. Read both sorted arrays.
2. Compare the current elements and copy the smaller one.
3. Copy the remaining elements and display the third array.

## Source files

- [`main.c`](main.c) — Complete C implementation.

## How to run

```bash
gcc -std=c11 -Wall -Wextra main.c -o program
./program
```

On Windows, compile with `-o program.exe` and run `.\program.exe`.

## Sample input and output

Each test starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sorted arrays with repeated keys

**Input**

```text
4
1 3 5 7
4
2 3 6 8
```

**Output (observed)**

```text
Enter size of first array: Enter sorted elements: Enter size of second array: Enter sorted elements: Merged array: 1 2 3 3 5 6 7 8
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
