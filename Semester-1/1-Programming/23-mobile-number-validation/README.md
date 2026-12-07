# Experiment 23 — Mobile Number Validation

## Aim

To validate mobile numbers using regular expressions.

## Problem statement

Given a string S, using REGULAR EXPRESSION check whether it is a valid mobile number or not. Valid mobile number satisfies the following criteria

(1) has exactly 10 Digits

(2) 1st digit cannot be 0

## Concepts

Regular expressions, validation.

## Algorithm

1. Read the mobile number.
2. Use fullmatch to check ten digits with a nonzero first digit.
3. Print the validation result.

## Source files

- [`mobile.py`](mobile.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python mobile.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
9876543210
```

**Output (observed)**

```text
Enter mobile number:valid
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
