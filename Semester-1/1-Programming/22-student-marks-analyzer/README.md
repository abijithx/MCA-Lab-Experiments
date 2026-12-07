# Experiment 22 — Student Marks Analyzer

## Aim

To analyse student marks from a file and save the results.

## Problem statement

Create a program that reads student marks from a file, performs analysis, and writes results to a new file

## Concepts

File handling, CSV-style data, averages.

## Algorithm

1. Read student rows from marks.txt.
2. Calculate each total and average and track the highest total.
3. Calculate class average and write the results and topper to results.txt.
4. Print confirmation.

## Source files

- [`stud_mark_anlz.py`](stud_mark_anlz.py) — Complete Python implementation.
- [`marks.txt`](marks.txt) — Sample input file.

## How to run

Run from this experiment directory. The sample input file is included.

```bash
python stud_mark_anlz.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

File: [`marks.txt`](marks.txt)

```text
Arun,80,85,90
Ravi,60,70,80
```

**Output (observed)**

```text
Results written successfully!
```

**Generated file: `results.txt` (observed)**

```text
Student Results:
Arun - Total: 255, Average: 85.00
Ravi - Total: 210, Average: 70.00

Class Average: 77.50
Topper: Arun
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
