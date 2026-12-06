# Experiment 15 — Graph Traversal and Topological Sorting

## Aim

To implement directed graph traversal and topological sorting with cycle detection.

## Problem statement

Implement directed graph traversal and topological sorting with cycle detection.

## Concepts

Directed graph; adjacency matrix; DFS; BFS; Kahn algorithm.

## Algorithm

1. Create the directed graph.
2. Traverse with DFS or BFS.
3. Compute indegrees, repeatedly remove zero-indegree vertices, and detect cycles if fewer than V are processed.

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

### DAG and cycle detection

**Input**

```text
1
6 5
0 1
0 2
1 3
2 3
4 5
3
0
4
0
5
0
6
7
3
2
3 0
6
8
```

**Output (observed)**

```text
1.Create
2.Add edge
3.Recursive DFS
4.Iterative DFS
5.BFS
6.Topological sort
7.Disconnected traversal
8.Exit
Enter choice: Vertices and edges: Enter directed edges:
Enter choice: Source: 0 1 3 2 
Enter choice: Source: 0 1 3 2 
Enter choice: Source: 0 1 2 3 
Enter choice: Topological order: 0 4 1 2 5 3 
Enter choice: Mode (1=DFS, 2=iterative DFS, 3=BFS): 0 1 2 3 
4 5 
Enter choice: Directed edge: Enter choice: Cycle detected: no topological ordering
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
