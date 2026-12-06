# Experiment 10 — Circular Queue Using Linked List

## Aim

To implement enqueue, dequeue, peek, empty check, display and count.

## Problem statement

Implement enqueue, dequeue, peek, empty check, display and count.

## Concepts

FIFO; dynamic front and rear pointers. Rear links to front.

## Algorithm

1. Add new nodes at rear.
2. Remove nodes at front, resetting both pointers when empty.
3. Traverse the queue to display and count nodes.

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

### Queue operations

**Input**

```text
4
2
1
10
1
20
1
30
3
5
6
2
1
40
5
2
2
2
2
7
```

**Output (observed)**

```text
1.Enqueue
2.Dequeue
3.Peek
4.Is empty
5.Display
6.Count
7.Exit
Enter choice: Empty
Enter choice: Queue underflow
Enter choice: Key: Enter choice: Key: Enter choice: Key: Enter choice: Front: 10
Enter choice: 10 20 30 
Enter choice: Count: 3
Enter choice: Dequeued: 10
Enter choice: Key: Enter choice: 20 30 40 
Enter choice: Dequeued: 20
Enter choice: Dequeued: 30
Enter choice: Dequeued: 40
Enter choice: Queue underflow
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
