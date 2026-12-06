# Experiment 20 — Binomial Heap and Its Operations

## Aim

To implement creation, insertion, display of root list and trees, minimum, union, extract minimum, decrease key and deletion.

## Problem statement

Implement creation, insertion, display of root list and trees, minimum, union, extract minimum, decrease key and deletion.

## Concepts

Binomial trees; degree-ordered root lists; heap union.

## Algorithm

1. Merge root lists by degree and link equal-degree trees under the smaller root.
2. Insert singleton trees; find and extract the minimum root, reversing its children before union.
3. Decrease a key by bubbling upward; delete a specified key by moving it to a root and removing it.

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

### All heap operations

**Input**

```text
1
3
2
5
10 20 30 40 50
3
4
5
3
5 15 25
3
4
6
3
4
7
40 2
3
4
8
25
3
8
99
7
20 60
1
6
9
```

**Output (observed)**

```text
1.Create empty heap
2.Insert elements
3.Display heap
4.Find minimum
5.Union heaps
6.Extract minimum
7.Decrease key
8.Delete element
9.Exit
Enter choice: Empty heap created
Enter choice: Heap is empty
Enter choice: Enter number of elements: Enter elements: Enter choice: Root list: 50(B0) 10(B2) 
Binomial Tree B0:
50
Binomial Tree B2:
10
  30
    40
  20
Enter choice: Minimum: 10
Enter choice: Create second heap
Enter number of elements: Enter elements: Heaps merged
Enter choice: Root list: 5(B3) 
Binomial Tree B3:
5
  10
    30
      40
    20
  25
    50
  15
Enter choice: Minimum: 5
Enter choice: Extracted minimum: 5
Enter choice: Root list: 15(B0) 25(B1) 10(B2) 
Binomial Tree B0:
15
Binomial Tree B1:
25
  50
Binomial Tree B2:
10
  30
    40
  20
Enter choice: Minimum: 10
Enter choice: Enter old and new key: Key decreased
Enter choice: Root list: 15(B0) 25(B1) 2(B2) 
Binomial Tree B0:
15
Binomial Tree B1:
25
  50
Binomial Tree B2:
2
  10
    30
  20
Enter choice: Minimum: 2
Enter choice: Enter element to delete: Element 25 deleted
Enter choice: Root list: 15(B1) 2(B2) 
Binomial Tree B1:
15
  50
Binomial Tree B2:
2
  10
    30
  20
Enter choice: Enter element to delete: Element not found
Enter choice: Enter old and new key: Invalid new key
Enter choice: Empty heap created
Enter choice: Heap is empty
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
