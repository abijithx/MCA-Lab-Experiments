# Experiment 16 — Minimum Cost Spanning Tree Using Prim’s Algorithm

## Aim

To find a minimum spanning tree from a chosen starting vertex, with equal-weight and disconnected graph tests.

## Problem statement

Find a minimum spanning tree from a chosen starting vertex, with equal-weight and disconnected graph tests.

## Concepts

Weighted undirected graph; adjacency matrix; greedy selection.

## Algorithm

1. Set source key to zero and others to infinity.
2. Select the unvisited vertex of minimum key and update adjacent keys.
3. Display chosen edges and cost, or report disconnected graph.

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

### Connected graph with equal weights

**Input**

```text
1
5
7
0 1 2
0 2 2
1 2 3
1 3 4
2 3 4
2 4 5
3 4 1
2
0
3
```

**Output (observed)**

```text
1.Create graph
2.Prim's MST
3.Exit
Enter choice: Enter number of vertices: Enter number of edges: Enter edges (u v weight):
Enter choice: Enter starting vertex: Edge	Weight
0 - 1	2
0 - 2	2
1 - 3	4
3 - 4	1
Total MST cost: 9
Enter choice:
```

### Disconnected graph

**Input**

```text
1
5
3
0 1 2
1 2 3
3 4 1
2
0
3
```

**Output (observed)**

```text
1.Create graph
2.Prim's MST
3.Exit
Enter choice: Enter number of vertices: Enter number of edges: Enter edges (u v weight):
Enter choice: Enter starting vertex: Graph is disconnected
No spanning tree exists
Enter choice:
```

## Result

The program compiled successfully and executed the sample test cases above.

[Back to subject index](../README.md)
