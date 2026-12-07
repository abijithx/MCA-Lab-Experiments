# Experiment 12 — Find a Substring

## Aim

To count all occurrences of a substring, including overlapping occurrences.

## Problem statement

In this challenge,the user enters a string and a substring. You have to print the number of times that the substring occurs in the given string. String traversal will take place from left to right.

## Concepts

String slicing, functions, overlapping matches.

## Algorithm

1. Read string s and substring sub.
2. Scan all possible starting indices and compare each slice with sub.
3. Count matches and print the count.

## Source files

- [`substring.py`](substring.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python substring.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
ABCDCDC
CDC
```

**Output (observed)**

```text
Enter string: Enter sub string: 2
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
