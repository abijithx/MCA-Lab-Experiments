# Experiment 02 — Stack Using Arrays

## Aim

To implement an array-based stack with push, pop, peek, display and empty/full checks.

## Problem statement

Implement an array-based stack with push, pop, peek, display and empty/full checks.

## Concepts

LIFO; array; overflow and underflow.

## Algorithm

1. Initialize top = -1.
2. Push by incrementing top; pop by decrementing top.
3. Check bounds before either operation.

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

### Stack operations and boundaries

**Input**

```text
5
2
1
10
1
20
1
30
1
40
1
50
6
1
60
3
4
2
4
7
```

**Output (observed)**

```text
1.Push
2.Pop
3.Peek
4.Display
5.Is empty
6.Is full
7.Exit
Enter choice: Empty
Enter choice: Stack underflow
Enter choice: Enter element: Enter choice: Enter element: Enter choice: Enter element: Enter choice: Enter element: Enter choice: Enter element: Enter choice: Full
Enter choice: Enter element: Stack overflow
Enter choice: Top: 50
Enter choice: 50 40 30 20 10 
Enter choice: Popped: 50
Enter choice: 40 30 20 10 
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
