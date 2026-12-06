# Experiment 21 — Dijkstra’s Single Source Shortest Path Using Fibonacci Heap

## Aim

To find shortest distances and actual paths using a weighted adjacency list and a Fibonacci Heap, identifying unreachable vertices.

## Problem statement

Find shortest distances and actual paths using a weighted adjacency list and a Fibonacci Heap, identifying unreachable vertices.

## Concepts

Directed graph; nonnegative weights; mergeable heap; consolidation; cuts and cascading cuts.

## Algorithm

1. Initialize distance and predecessor arrays and insert every vertex into the heap.
2. Extract the minimum-distance vertex, relax its outgoing edges and decrease keys for improvements.
3. Display distances and recursively reconstruct paths using predecessor pointers.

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

### Shortest paths and unreachable vertex

**Input**

```text
7
9
0 1 4
0 2 1
2 1 2
1 3 1
2 3 5
3 4 3
1 4 7
4 5 2
2 5 12
1
0
2
3
5
3
3
3
6
3
0
4
```

**Output (observed)**

```text
Enter number of vertices: Enter number of edges: Enter edges (u v weight):
1.Run Dijkstra
2.Display shortest distances
3.Display shortest path
4.Exit
Enter choice: Enter source vertex: Dijkstra completed
Enter choice: Vertex	Distance from 0
0	0
1	3
2	1
3	4
4	7
5	9
6	Unreachable
Enter choice: Enter destination: Shortest path: 0 -> 2 -> 1 -> 3 -> 4 -> 5
Cost: 9
Enter choice: Enter destination: Shortest path: 0 -> 2 -> 1 -> 3
Cost: 4
Enter choice: Enter destination: Vertex 6 is unreachable from 0
Enter choice: Enter destination: Shortest path: 0
Cost: 0
Enter choice:
```

## Result

The program compiled successfully and executed the sample test case above.

[Back to subject index](../README.md)
