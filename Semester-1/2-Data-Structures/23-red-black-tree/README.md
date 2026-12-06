# Experiment 23 — Red-Black Tree and Its Operations

## Aim

To implement creation, insertion, colored inorder/preorder/level-order traversal, search, rotations, recoloring, deletion, extrema and property verification after every update.

## Problem statement

Implement creation, insertion, colored inorder/preorder/level-order traversal, search, rotations, recoloring, deletion, extrema and property verification after every update.

## Concepts

Red-black balancing; NIL sentinel; rotations; equal black height.

## Algorithm

1. Insert as a BST node colored red and fix red-parent violations with recoloring and rotations.
2. Delete using BST transplant and fix black-height violations if the removed node was black.
3. Verify BST ordering, root and NIL color, red-child constraint and black height after each update.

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

### Insertion, searches, rotations, deletion and verification

**Input**

```text
1
2
6
10 20 30 15 25 5
3
4
15
4
99
6
7
5
5
3
5
10
3
5
15
3
5
20
3
5
99
1
3
7
8
```

**Output (observed)**

```text
1.Create empty tree
2.Insert keys
3.Display traversals
4.Search
5.Delete
6.Minimum and maximum
7.Verify properties
8.Exit
Enter choice: Empty tree created
Enter choice: Enter number of keys: Enter keys: Inserted 10
Red-Black properties satisfied
Inserted 20
Red-Black properties satisfied
Inserted 30
Red-Black properties satisfied
Inserted 15
Red-Black properties satisfied
Inserted 25
Red-Black properties satisfied
Inserted 5
Red-Black properties satisfied
Enter choice: Inorder: 5(R) 10(B) 15(R) 20(B) 25(R) 30(B) 
Preorder: 20(B) 10(B) 5(R) 15(R) 30(B) 25(R) 
Level order:
Level 0: 20(B) 
Level 1: 10(B) 30(B) 
Level 2: 5(R) 15(R) 25(R) 
Enter choice: Enter key to search: Key found
Enter choice: Enter key to search: Key not found
Enter choice: Minimum: 5
Maximum: 30
Enter choice: Red-Black properties satisfied
Enter choice: Enter key to delete: Deleted 5
Red-Black properties satisfied
Enter choice: Inorder: 10(B) 15(R) 20(B) 25(R) 30(B) 
Preorder: 20(B) 10(B) 15(R) 30(B) 25(R) 
Level order:
Level 0: 20(B) 
Level 1: 10(B) 30(B) 
Level 2: 15(R) 25(R) 
Enter choice: Enter key to delete: Deleted 10
Red-Black properties satisfied
Enter choice: Inorder: 15(B) 20(B) 25(R) 30(B) 
Preorder: 20(B) 15(B) 30(B) 25(R) 
Level order:
Level 0: 20(B) 
Level 1: 15(B) 30(B) 
Level 2: 25(R) 
Enter choice: Enter key to delete: Deleted 15
Red-Black properties satisfied
Enter choice: Inorder: 20(B) 25(B) 30(B) 
Preorder: 25(B) 20(B) 30(B) 
Level order:
Level 0: 25(B) 
Level 1: 20(B) 30(B) 
Enter choice: Enter key to delete: Deleted 20
Red-Black properties satisfied
Enter choice: Inorder: 25(B) 30(R) 
Preorder: 25(B) 30(R) 
Level order:
Level 0: 25(B) 
Level 1: 30(R) 
Enter choice: Enter key to delete: Key not found
Red-Black properties satisfied
Enter choice: Empty tree created
Enter choice: Tree is empty
Enter choice: Red-Black properties satisfied
Enter choice:
```

### Right rotation and deletion of every key

**Input**

```text
1
2
5
30 20 10 25 5
3
5
20
5
5
5
10
5
25
5
30
3
7
8
```

**Output (observed)**

```text
1.Create empty tree
2.Insert keys
3.Display traversals
4.Search
5.Delete
6.Minimum and maximum
7.Verify properties
8.Exit
Enter choice: Empty tree created
Enter choice: Enter number of keys: Enter keys: Inserted 30
Red-Black properties satisfied
Inserted 20
Red-Black properties satisfied
Inserted 10
Red-Black properties satisfied
Inserted 25
Red-Black properties satisfied
Inserted 5
Red-Black properties satisfied
Enter choice: Inorder: 5(R) 10(B) 20(B) 25(R) 30(B) 
Preorder: 20(B) 10(B) 5(R) 30(B) 25(R) 
Level order:
Level 0: 20(B) 
Level 1: 10(B) 30(B) 
Level 2: 5(R) 25(R) 
Enter choice: Enter key to delete: Deleted 20
Red-Black properties satisfied
Enter choice: Enter key to delete: Deleted 5
Red-Black properties satisfied
Enter choice: Enter key to delete: Deleted 10
Red-Black properties satisfied
Enter choice: Enter key to delete: Deleted 25
Red-Black properties satisfied
Enter choice: Enter key to delete: Deleted 30
Red-Black properties satisfied
Enter choice: Tree is empty
Enter choice: Red-Black properties satisfied
Enter choice:
```

## Result

The program compiled successfully and executed the sample test cases above.

[Back to subject index](../README.md)
