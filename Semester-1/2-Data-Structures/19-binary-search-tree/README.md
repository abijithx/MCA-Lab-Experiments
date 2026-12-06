# Experiment 19 — Binary Search Tree (BST)

## Aim

To implement BST insertion, search, deletion and inorder traversal, including all three deletion cases.

## Problem statement

Implement BST insertion, search, deletion and inorder traversal, including all three deletion cases.

## Concepts

Dynamic nodes; BST ordering; inorder successor.

## Algorithm

1. Insert recursively according to key ordering.
2. Search by comparing the key with the current node.
3. Delete a leaf or one-child node directly; replace two-child nodes with the inorder successor.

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

### Required insertion, search and deletion sequence

**Input**

```text
1
9
50 30 70 20 40 60 80 35 45
4
2
40
2
90
3
20
3
30
3
50
5
```

**Output (observed)**

```text
1.Insert
2.Search
3.Delete
4.Inorder traversal
5.Exit
Enter choice: Enter number of elements: Enter elements: Enter choice: Inorder: 20 30 35 40 45 50 60 70 80 
Enter choice: Enter element to search: Element 40 found
Enter choice: Enter element to search: Element 90 not found
Enter choice: Enter element to delete: Element 20 deleted
Inorder: 30 35 40 45 50 60 70 80 
Enter choice: Enter element to delete: Element 30 deleted
Inorder: 35 40 45 50 60 70 80 
Enter choice: Enter element to delete: Element 50 deleted
Inorder: 35 40 45 60 70 80 
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
