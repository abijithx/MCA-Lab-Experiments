# Experiment 22 — B-Tree and Its Operations

## Aim

To implement a B-Tree of user-specified minimum degree, with insertion, splitting, deletion, left/right borrowing, merging, search, traversals, extrema, height and node count.

## Problem statement

Implement a B-Tree of user-specified minimum degree, with insertion, splitting, deletion, left/right borrowing, merging, search, traversals, extrema, height and node count.

## Concepts

Multiway balanced search trees; minimum degree 2–20; top-down insertion and deletion.

## Algorithm

1. Split full children before descending during insertion.
2. For deletion, borrow from a sibling or merge minimum-sized children before descending; use predecessor or successor for internal keys.
3. Traverse, search and report height, extrema and node count.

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

### Insertion, search, extrema and borrowing from left

**Input**

```text
1
2
2
8
10 20 5 6 12 30 7 17
3
4
17
4
99
6
7
5
30
3
8
```

**Output (observed)**

```text
1.Create empty B-Tree
2.Insert keys
3.Display traversals
4.Search
5.Delete
6.Minimum and maximum
7.Height and node count
8.Exit
Enter choice: Enter minimum degree: Empty B-Tree created
Enter choice: Enter number of keys: Enter keys: Node split
Node split
Enter choice: Inorder: 5 6 7 10 12 17 20 30 
Level order:
Level 0: [ 10 20 ] 
Level 1: [ 5 6 7 ] [ 12 17 ] [ 30 ] 
Enter choice: Enter key to search: Key found
Enter choice: Enter key to search: Key not found
Enter choice: Minimum: 5
Maximum: 30
Enter choice: Height: 1
Total nodes: 4
Enter choice: Enter key to delete: Borrowed from left sibling
Key 30 deleted
Enter choice: Inorder: 5 6 7 10 12 17 20 
Level order:
Level 0: [ 10 17 ] 
Level 1: [ 5 6 7 ] [ 12 ] [ 20 ] 
Enter choice:
```

### Borrowing from right, merging and height reduction

**Input**

```text
1
2
2
5
10 20 30 40 50
3
5
10
3
5
50
5
20
3
7
5
99
8
```

**Output (observed)**

```text
1.Create empty B-Tree
2.Insert keys
3.Display traversals
4.Search
5.Delete
6.Minimum and maximum
7.Height and node count
8.Exit
Enter choice: Enter minimum degree: Empty B-Tree created
Enter choice: Enter number of keys: Enter keys: Node split
Enter choice: Inorder: 10 20 30 40 50 
Level order:
Level 0: [ 20 ] 
Level 1: [ 10 ] [ 30 40 50 ] 
Enter choice: Enter key to delete: Borrowed from right sibling
Key 10 deleted
Enter choice: Inorder: 20 30 40 50 
Level order:
Level 0: [ 30 ] 
Level 1: [ 20 ] [ 40 50 ] 
Enter choice: Enter key to delete: Key 50 deleted
Enter choice: Enter key to delete: Sibling nodes merged
Key 20 deleted
Enter choice: Inorder: 30 40 
Level order:
Level 0: [ 30 40 ] 
Enter choice: Height: 0
Total nodes: 1
Enter choice: Enter key to delete: Key not found
Enter choice:
```

## Result

The program compiled successfully and executed the sample test cases above.

[Back to subject index](../README.md)
