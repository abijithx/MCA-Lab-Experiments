# Experiment 04 — Stack Using Linked List

## Aim

To implement a linked stack with push, pop, peek, display and empty check.

## Problem statement

Implement a linked stack with push, pop, peek, display and empty check.

## Concepts

LIFO; dynamic nodes.

## Algorithm

1. Maintain top as the head pointer.
2. Push by linking a new node before top.
3. Pop by removing the top node and freeing it.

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

### Linked stack

**Input**

```text
5
2
1
10
1
20
3
4
2
2
5
6
```

**Output (observed)**

```text
1.Push
2.Pop
3.Peek
4.Display
5.Is empty
6.Exit
Enter choice: Empty
Enter choice: Stack underflow
Enter choice: Key: Enter choice: Key: Enter choice: Top: 20
Enter choice: 20 10 
Enter choice: Popped: 20
Enter choice: Popped: 10
Enter choice: Empty
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
