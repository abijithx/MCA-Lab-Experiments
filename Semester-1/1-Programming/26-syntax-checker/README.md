# Experiment 26 — Syntax Checker

## Aim

To validate Python if, while and def statements using regular expressions and syntax checking.

## Problem statement

Write a Python program using regular expressions and a syntax check to validate Python if, while, and def statements. Display the corresponding message if the statement matches the specified pattern; otherwise, display "Not valid".

## Concepts

Regular expressions, ast module.

## Algorithm

1. Read a statement and strip whitespace.
2. Use ast.parse with an indented pass statement to check syntax.
3. Match the if, while or def pattern and report the corresponding result; otherwise reject.

## Source files

- [`syntax.py`](syntax.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python syntax.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
if (x>10):
```

**Output (observed)**

```text
Enter the statement:Valid if
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
