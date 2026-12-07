# Experiment 31 — Fibonacci 4 in 1

## Aim

To compute the nth Fibonacci number using four different methods.

## Problem statement

Implement four versions of finding the nth term in
the Fibonacci series using Classical Recursive Method,
Top-Down Approach, Bottom-Up Approach and
Optimized Bottom-Up Approach.

## Concepts

Recursion, memoisation, dynamic programming.

## Algorithm

1. Read n and reject negative input.
2. Version 1: recursively sum fib(n-1) and fib(n-2).
3. Version 2: use a dictionary to memoise recursive calls.
4. Version 3: fill a bottom-up table.
5. Version 4: maintain only the two previous Fibonacci terms.
6. Print fib(n).

## Source files

- [`fib1.py`](fib1.py) — Classical recursive method.
- [`fib2.py`](fib2.py) — Top-down approach.
- [`fib3.py`](fib3.py) — Bottom-up approach.
- [`fib4.py`](fib4.py) — Optimized bottom-up approach.

## How to run

Run each source file separately from this experiment directory.

```bash
python fib1.py
python fib2.py
python fib3.py
python fib4.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Classical recursive method

**Input**

```text
10
```

**Output (observed)**

```text
55
```

### Top-down approach

**Input**

```text
10
```

**Output (observed)**

```text
55
```

### Bottom-up approach

**Input**

```text
10
```

**Output (observed)**

```text
55
```

### Optimized bottom-up approach

**Input**

```text
10
```

**Output (observed)**

```text
55
```

## Result

The Python source files were syntax-checked and executed successfully for the sample cases above.

[Back to subject index](../README.md)
