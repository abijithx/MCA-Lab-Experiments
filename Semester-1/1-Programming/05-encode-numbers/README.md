# Experiment 05 — Encoding Numbers

## Aim

To pad a number with leading zeros to a specified minimum length.

## Problem statement

In an encoding scheme of numbers, each number is assured with a minimum length of word. So, write a python program to change a given number n to a minimum length r, where r and n are positive integers.

## Concepts

Strings, padding.

## Algorithm

1. Read number n as a string and minimum length r.
2. If the string is shorter than r, prefix enough zeros.
3. Print the padded number.

## Source files

- [`encnum.py`](encnum.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python encnum.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
234
5
```

**Output (observed)**

```text
Enter number: Enter length: 00234
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
