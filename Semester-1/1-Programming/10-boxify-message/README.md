# Experiment 10 — Boxify the Message

## Aim

To display strings inside a character-based box.

## Problem statement

Given n strings, write a function to enclose them in a box with a given character (say #,*,-,=, etc.) and print.

## Concepts

Functions, strings, alignment.

## Algorithm

1. Read n strings and a border character.
2. Reject an empty string list or a border that is not one character.
3. Find the maximum string width and print top, padded content and bottom borders.

## Source files

- [`boxify.py`](boxify.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python boxify.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
2
Hello
Hi
#
```

**Output (observed)**

```text
Enter number of strings: Enter string: Enter string: Enter special character: #########
# Hello #
# Hi    #
#########
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
