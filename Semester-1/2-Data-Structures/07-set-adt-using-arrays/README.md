# Experiment 07 — Set ADT Using Arrays

## Aim

To implement set creation, insertion, deletion, search, display, union, intersection, difference, equality, subset and cardinality without duplicate elements.

## Problem statement

Implement set creation, insertion, deletion, search, display, union, intersection, difference, equality, subset and cardinality without duplicate elements.

## Concepts

Set operations; arrays (100 elements per input set).

## Algorithm

1. Create two sets, checking membership before insertion.
2. Use membership checks to construct union, intersection and difference.
3. Compare membership to determine equality and subset relations.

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

### All set operations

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
B: { 2 3 5 }
Enter choice: { 1 2 3 6 5 }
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
