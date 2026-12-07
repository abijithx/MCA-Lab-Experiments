# Experiment 08 — Encoding Numbers with Alphabets

## Aim

To encode padded numbers using alphabetic representations of digits.

## Problem statement

In an encoding scheme of numbers, each number is assured with a minimum length of word and each digit is represented by letters . So, write a python program to change a given number n to a minimum length r, where r and n are positive integers, and to convert each digit with corresponding alphabets(A-I). Represent 0 with O.

## Concepts

Functions, strings, digit mapping.

## Algorithm

1. Read n and minimum length r.
2. Pad the numeric string with zeros to length r when needed.
3. Map digits 0–9 to OABCDEFGHI and join the characters.
4. Print the encoded string.

## Source files

- [`enc_alpha.py`](enc_alpha.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python enc_alpha.py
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
Enter the number: Enter the minimum length: OOBCD
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
