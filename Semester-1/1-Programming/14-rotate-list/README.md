# Experiment 14 — Rotate a List

## Aim

To circularly rotate a list to the right.

## Problem statement

Given a list L of N elements and an integer k ≥ 0, circularly rotate the list k times.

## Concepts

Lists, slicing, loops.

## Algorithm

1. Read n integers and rotation count k.
2. Repeat k times: move the last item to the front using slicing.
3. Print the rotated list.

## Source files

- [`rotate.py`](rotate.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python rotate.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
5
1
2
3
4
5
2
```

**Output (observed)**

```text
Enter number of elements: Enter elements:Enter elements:Enter elements:Enter elements:Enter elements:Enter number of rotations: [4, 5, 1, 2, 3]
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
