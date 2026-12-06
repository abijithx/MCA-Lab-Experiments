# Experiment 14 — Graph Traversal Using Adjacency List

## Aim

To implement undirected graph creation, vertex and edge updates, DFS (recursive and iterative), BFS, reachability and disconnected traversal.

## Problem statement

Implement undirected graph creation, vertex and edge updates, DFS (recursive and iterative), BFS, reachability and disconnected traversal.

## Concepts

Graph representation; stack; queue; visited array; connected components.

## Algorithm

1. Create graph and initialize visited flags.
2. Use recursion or a stack for DFS and a queue for BFS.
3. Restart traversal at each unvisited vertex to cover disconnected components.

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

### Graph operations and disconnected traversal

**Input**

```text
1
6 5
0 1
0 2
1 3
2 3
4 5
5
6
0 1
6
0 2
7
0
8
9
10
0 3 3
10
0 5 1
12
0
2
3
5 6
4
0 2
11
3
13
```

**Output (observed)**

```text
1.Create
2.Add vertex
3.Add edge
4.Delete edge
5.Display adjacency list
6.DFS
7.BFS
8.Visited order
9.Visited array
10.Search reachable vertex
11.Disconnected traversal
12.Reachability
13.Exit
Enter choice: Vertices and edges: Enter edges:
Enter choice: 0: 1 2 
1: 0 3 
2: 0 3 
3: 1 2 
4: 5 
5: 4 
Enter choice: Source and DFS mode (1=recursive, 2=iterative): 0 1 3 2 
Enter choice: Source and DFS mode (1=recursive, 2=iterative): 0 1 3 2 
Enter choice: Source: 0 1 2 3 
Enter choice: 0 1 2 3 
Enter choice: 1 1 1 1 0 0 
Enter choice: Source, target and mode (1=DFS, 2=iterative DFS, 3=BFS): 0 1 2 3 
Found
Enter choice: Source, target and mode (1=DFS, 2=iterative DFS, 3=BFS): 0 1 3 2 
Not reachable
Enter choice: Source: 0 1 3 2 
Enter choice: Added vertex 6
Enter choice: Vertices: Enter choice: Vertices: Enter choice: Mode (1=DFS, 2=iterative DFS, 3=BFS): Component 1: 0 1 3 2 
Component 2: 4 5 6 
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
