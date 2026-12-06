# Experiment 11 — Set Implementation Using Bit String

## Aim

To implement set operations using a bit string for the universe 0–9.

## Problem statement

Implement set operations using a bit string for the universe 0–9.

## Concepts

Bit masks; OR, AND, complement; cardinality.

## Algorithm

1. Represent each element x by bit 1U shifted left by x.
2. Use bitwise operations for insertion, removal and set operations.
3. Count set bits and display members.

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

### Set operations

**Input**

```text
1
4 1 2 3 4
3 2 3 5
2
1 6
2
1 2
3
1 4
4
1 3
5
6
7
8
9
10
11
12
```

**Output (observed)**

```text
1.Create sets
2.Insert
3.Delete
4.Search
5.Display
6.Union
7.Intersection
8.Difference A-B
9.Equality
10.Subset
11.Cardinality
12.Exit
Enter choice: Set A
Enter count and elements: Set B
Enter count and elements: Enter choice: Set (1=A, 2=B) and key: Enter choice: Set (1=A, 2=B) and key: Duplicate element
Enter choice: Set (1=A, 2=B) and key: Enter choice: Set (1=A, 2=B) and key: Found
Enter choice: A: { 1 2 3 6 }
0001001110
B: { 2 3 5 }
0000101100
Enter choice: { 1 2 3 5 6 }
Enter choice: { 2 3 }
Enter choice: { 1 6 }
Enter choice: Not equal
Enter choice: A subset B: No
B subset A: No
Enter choice: Cardinality A: 4, B: 3
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
