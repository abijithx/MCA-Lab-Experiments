# Experiment 12 — Disjoint Set Using Arrays

## Aim

To implement disjoint sets with make set, find, union, connectivity and display.

## Problem statement

Implement disjoint sets with make set, find, union, connectivity and display.

## Concepts

Parent array; path compression; union by rank.

## Algorithm

1. Initialize each element as its own parent.
2. Find the representative recursively and compress the path.
3. Union different representatives by rank.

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

### Union and connectivity

**Input**

```text
1
5
4
0 1
4
2 3
4
1 3
3
3
5
0 3
5
0 4
4
0 3
2
6
7
```

**Output (observed)**

```text
1.Create
2.Make set
3.Find
4.Union
5.Connectivity
6.Display
7.Exit
Enter choice: Number of elements: Enter choice: Elements: Sets merged
Enter choice: Elements: Sets merged
Enter choice: Elements: Sets merged
Enter choice: Element: Representative: 0
Enter choice: Elements: Connected
Enter choice: Elements: Not connected
Enter choice: Elements: Already in same set
Enter choice: Created 5
Enter choice: { 0 1 2 3 }
{ 4 }
{ 5 }
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
