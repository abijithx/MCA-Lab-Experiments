# Experiment 16 — Verify Sudoku

## Aim

To verify a completed 9 × 9 Sudoku grid.

## Problem statement

Given a snapshot sudoku table as integers separated by comma, print the 9x9 table as nested list and verify whether it is a valid one or not.

Each number should be in [1, 9]

Total elements should be for 9x9 table.

1-9 elements should be present exactly once in each row, column and in 3x3 submatrix.

## Concepts

Nested lists, sets, validation.

## Algorithm

1. Read comma-separated integers and reject malformed input or a count other than 81.
2. Construct and print the 9 × 9 grid.
3. Compare every row, column and 3 × 3 subgrid with the set of digits 1 through 9.
4. Print Valid! only when all checks succeed.

## Source files

- [`sudoku.py`](sudoku.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python sudoku.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
5, 3, 4, 6, 7, 8, 9, 1, 2, 6, 7, 2, 1, 9, 5, 3, 4, 8, 1, 9, 8, 3, 4, 2, 5, 6, 7, 8, 5, 9, 7, 6, 1, 4, 2, 3, 4, 2, 6, 8, 5, 3, 7, 9, 1, 7, 1, 3, 9, 2, 4, 8, 5, 6, 9, 6, 1, 5, 3, 7, 2, 8, 4, 2, 8, 7, 4, 1, 9, 6, 3, 5, 3, 4, 5, 2, 8, 6, 1, 7, 9
```

**Output (observed)**

```text
[[5, 3, 4, 6, 7, 8, 9, 1, 2],
[6, 7, 2, 1, 9, 5, 3, 4, 8],
[1, 9, 8, 3, 4, 2, 5, 6, 7],
[8, 5, 9, 7, 6, 1, 4, 2, 3],
[4, 2, 6, 8, 5, 3, 7, 9, 1],
[7, 1, 3, 9, 2, 4, 8, 5, 6],
[9, 6, 1, 5, 3, 7, 2, 8, 4],
[2, 8, 7, 4, 1, 9, 6, 3, 5],
[3, 4, 5, 2, 8, 6, 1, 7, 9]]
Valid!
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
