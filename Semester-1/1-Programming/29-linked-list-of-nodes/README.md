# Experiment 29 — Linked List of Nodes

## Aim

To implement a singly linked list with object-oriented programming and special methods.

## Problem statement

To build a singly linked list using two classes — Node and LinkedList — and to
make the list work with Python's built-in print() and len() by writing the special methods
`__str__` and `__len__`.

## Concepts

Classes, singly linked list, special methods.

## Algorithm

1. Create Node and LinkedList classes, maintaining head and size.
2. Dispatch insertion, deletion, search and reversal commands.
3. Implement __str__ for traversal display and __len__ for length.

## Source files

- [`ll.py`](ll.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python ll.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
6
FRONT 10
FRONT 20
END 30
AT 2 15
PRINT
LENGTH
```

**Output (observed)**

```text
20 -> 15 -> 10 -> 30 -> None
Length: 4
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
