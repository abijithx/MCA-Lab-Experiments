# Experiment 18 — Strongly Connected Components Using Kosaraju’s Algorithm

## Aim

To identify all SCCs in a directed graph with DFS, stack and automatic transpose construction.

## Problem statement

Identify all SCCs in a directed graph with DFS, stack and automatic transpose construction.

## Concepts

Directed graph; finishing order; transpose; DFS.

## Algorithm

1. DFS the original graph, pushing vertices on completion.
2. Transpose every edge and reset visited flags.
3. Pop the stack and DFS from each unvisited vertex to display one SCC.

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

### All vertices in one SCC

**Input**

```text
1
4
4
0 1
1 2
2 3
3 0
2
3
```

**Output (observed)**

```text
1.Create graph
2.Find strongly connected components
3.Exit
Enter choice: Enter number of vertices: Enter number of edges: Enter directed edges:
Enter choice: SCC 1: 0 3 2 1 
Total SCCs: 1
Enter choice:
```

### DAG

**Input**

```text
1
4
3
0 1
1 2
2 3
2
3
```

**Output (observed)**

```text
1.Create graph
2.Find strongly connected components
3.Exit
Enter choice: Enter number of vertices: Enter number of edges: Enter directed edges:
Enter choice: SCC 1: 0 
SCC 2: 1 
SCC 3: 2 
SCC 4: 3 
Total SCCs: 4
Enter choice:
```

### Multiple SCCs and isolated vertices

**Input**

```text
1
7
6
0 1
1 2
2 0
1 3
3 4
4 3
2
3
```

**Output (observed)**

```text
1.Create graph
2.Find strongly connected components
3.Exit
Enter choice: Enter number of vertices: Enter number of edges: Enter directed edges:
Enter choice: SCC 1: 6 
SCC 2: 5 
SCC 3: 0 2 1 
SCC 4: 3 4 
Total SCCs: 4
Enter choice:
```

## Result

The program compiled successfully and executed the sample test cases above.

[Back to subject index](../README.md)
