# Experiment 06 — Doubly Linked List

## Aim

To implement creation, insertion and deletion at all positions, search, traversal, count, reverse and sort. Include backward traversal.

## Problem statement

Implement creation, insertion and deletion at all positions, search, traversal, count, reverse and sort. Include backward traversal.

## Concepts

Dynamic nodes; links; 1-based positions.

## Algorithm

1. Create nodes and link them in sequence.
2. Update links for insertion and deletion at a given position.
3. Traverse to search, count and display; reverse links and sort keys.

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

### List operations

**Input**

```text
1
3 30 10 20
2
40
3
50
4
3
15
9
8
15
10
5
6
7
2
9
11
9
12
9
13
14
```

**Output (observed)**

```text
1.Create
2.Insert beginning
3.Insert end
4.Insert position
5.Delete beginning
6.Delete end
7.Delete position
8.Search
9.Display forward
10.Count
11.Reverse
12.Sort
13.Display backward
14.Exit
Enter choice: Enter count and elements: Enter choice: Key: Enter choice: Key: Enter choice: Position: Key: Enter choice: 40 30 15 10 20 50 
Enter choice: Key: Found at position 3
Enter choice: Count: 6
Enter choice: Deleted: 40
Enter choice: Deleted: 50
Enter choice: Position: Deleted: 15
Enter choice: 30 10 20 
Enter choice: Enter choice: 20 10 30 
Enter choice: Enter choice: 10 20 30 
Enter choice: 30 20 10 
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
