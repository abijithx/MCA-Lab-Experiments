# Experiment 17 — Find Students Statistics

## Aim

To analyse student marks using dictionaries.

## Problem statement

Write a Python program that:

Reads the number of students and their total internal marks (out of 40)

Stores the data in a dictionary using distinct student names as keys

Automatically performs the following analysis and displays:

All students' details in dictionary format

The topper (student with highest marks)

All students who got less than 24 marks

The class average marks

## Concepts

Dictionaries, sorting, aggregate functions.

## Algorithm

1. Read each student name and marks; reject duplicate names.
2. Sort the dictionary by marks in descending order.
3. Display the dictionary, all toppers, students below 24 and class average.

## Source files

- [`student_stat.py`](student_stat.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python student_stat.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
5
Aadil
28
Bibi
22
Chandu
25
Diana
19
Eva
30
```

**Output (observed)**

```text
{'Eva': 30, 'Aadil': 28, 'Chandu': 25, 'Bibi': 22, 'Diana': 19}
Topper: Eva: 30
Students with marks less than 24: Diana:19, Bibi:22
Class Average: 24.80 marks
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
