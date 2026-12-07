# Experiment 18 — Total Marks Calculator

## Aim

To calculate total marks by selecting the higher question mark from each module.

## Problem statement

An exam is conducted for a subject with m ≥ 1 modules with two questions from each module. Candidates have to answer one whole question from each module. If a candidate didn't answer any question, a zero mark will be awarded against that question, and if they answered both questions from any module, only the largest mark of them will be added to the total.

Write a python program to:

- Accept number of students N and number of modules M.
- For each student, collect register number and marks for all questions.
- Design a nested dictionary to store the data.
- Print register number and total mark for each student

## Concepts

Nested dictionaries, maximum, summation.

## Algorithm

1. Read student and module counts.
2. For each student store the two question marks for each module.
3. Sum the larger mark from each module and display totals by register number.

## Source files

- [`total_mark.py`](total_mark.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python total_mark.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
2
3
1001
6
0
5
5
5
2
1002
0
0
5
5.5
0
2
```

**Output (observed)**

```text
1001: 16, 1002: 7.5
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
