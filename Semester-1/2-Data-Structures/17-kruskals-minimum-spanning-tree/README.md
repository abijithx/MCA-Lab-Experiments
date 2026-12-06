# Experiment 17 — Minimum Cost Spanning Tree Using Kruskal’s Algorithm

## Aim

To find a minimum spanning tree using DSU and display accepted and rejected edges, including cycles and disconnected graphs.

## Problem statement

Find a minimum spanning tree using DSU and display accepted and rejected edges, including cycles and disconnected graphs.

## Concepts

Edge sorting; path compression; union by rank.

## Algorithm

1. Initialize singleton sets and sort edges by weight.
2. Accept an edge when its endpoints are in different sets; union those sets.
3. Reject cycle-forming edges and report MST or spanning forest cost.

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

### Connected graph with cycles and equal weights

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
3
```

**Output (observed)**

```text
1.Create graph
2.Kruskal's MST
3.Exit
Enter choice: Enter number of vertices: Enter number of edges: Enter edges (u v weight):
Enter choice: Edge	Weight	Status
3 - 4	1	Accepted
0 - 1	2	Accepted
0 - 2	2	Accepted
1 - 2	3	Rejected (Forms cycle)
1 - 3	4	Accepted
2 - 3	4	Rejected (Forms cycle)
2 - 4	5	Rejected (Forms cycle)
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
3
```

**Output (observed)**

```text
1.Create graph
2.Kruskal's MST
3.Exit
Enter choice: Enter number of vertices: Enter number of edges: Enter edges (u v weight):
Enter choice: Edge	Weight	Status
3 - 4	1	Accepted
0 - 1	2	Accepted
1 - 2	3	Accepted
Graph is disconnected
No spanning tree exists
Spanning forest cost: 6
Enter choice:
```

## Result

The program compiled successfully and executed the sample test cases above.

[Back to subject index](../README.md)
