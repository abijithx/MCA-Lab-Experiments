# Experiment 25 — IPv4 Checker

## Aim

To validate IPv4 addresses using regular expressions.

## Problem statement

Write a Python program using Regular Expressions to validate whether a given string is a valid IPv4 address. Each octet must contain a value between 0 and 255. Display "Valid" if the given IP address is valid; otherwise, display "Invalid".

## Concepts

Regular expressions, validation.

## Algorithm

1. Split the input at dots and verify that it has four parts.
2. Match each part against the permitted ASCII decimal octet pattern.
3. Print Valid or Invalid.

## Source files

- [`ipv4.py`](ipv4.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python ipv4.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
192.168.1.1
```

**Output (observed)**

```text
Enter IPv4 address: Valid
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
