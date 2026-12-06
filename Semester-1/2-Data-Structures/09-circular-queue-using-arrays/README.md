# Experiment 09 — Circular Queue Using Arrays

## Aim

To implement a circular array queue with enqueue, dequeue, peek, display and boundary checks.

## Problem statement

Implement a circular array queue with enqueue, dequeue, peek, display and boundary checks.

## Concepts

FIFO; modular indexing; wraparound.

## Algorithm

1. Initialize front and rear to -1.
2. Advance indices modulo MAX.
3. Reject enqueue if full and dequeue if empty.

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

### Overflow, wraparound and underflow

**Input**

```text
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
2
1
60
4
3
2
2
2
2
2
2
5
7
```

**Output (observed)**

```text
1.Enqueue
2.Dequeue
3.Peek
4.Display
5.Is empty
6.Is full
7.Exit
Enter choice: Queue underflow
Enter choice: Key: Enter choice: Key: Enter choice: Key: Enter choice: Key: Enter choice: Key: Enter choice: Full
Enter choice: Key: Queue overflow
Enter choice: Dequeued: 10
Enter choice: Key: Enter choice: 20 30 40 50 60 
Enter choice: Front: 20
Enter choice: Dequeued: 20
Enter choice: Dequeued: 30
Enter choice: Dequeued: 40
Enter choice: Dequeued: 50
Enter choice: Dequeued: 60
Enter choice: Queue underflow
Enter choice: Empty
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
