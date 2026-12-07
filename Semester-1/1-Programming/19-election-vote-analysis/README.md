# Experiment 19 — Election Vote Analysis

## Aim

To analyse constituency votes and identify winners using nested dictionaries.

## Problem statement

Write a Python program to analyze votes for Legislative Assembly Elections 2026 in various assembly constituencies. The program should use nested dictionaries to store and process election data.

## Concepts

Nested dictionaries, aggregation, validation.

## Algorithm

1. Read constituency details and candidate data.
2. Reject a non-female candidate in a female-reserved constituency.
3. Sum votes and identify the candidate with the largest vote count in each constituency.
4. Print constituency code, total votes and winner.

## Source files

- [`election.py`](election.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python election.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
1
C41
Irinjalakkuda
No
2
C001
Sunil Kumar
Independent
M
123032
C002
Rajeev Nair
CPI(M)
M
132456
```

**Output (observed)**

```text
Constituency: C41
Total: 255488
Winner: Rajeev Nair, CPI(M), 132456 votes
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
