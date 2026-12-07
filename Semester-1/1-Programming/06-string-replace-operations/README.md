# Experiment 06 — String Replace Operations

## Aim

To implement four string replacement operations without using the built-in replace function.

## Problem statement

Given a string s, a character c to be replaced and a character a with which c is to be replaced, write a python program to do the following string operations without using the standard replace function in python. Each task should be written as an individual function.

1) Replace ALL occurrences of c with a in s.

2) Replace first left occurrence of c with a in s.

3) Replace first right occurrence of c with a in s.

4) Replace first n left occurrences of c with a in s, for a given n ≥ 0.

## Concepts

Functions, string traversal, counters.

## Algorithm

1. Read string s and replacement characters c and r.
2. Construct results for all occurrences and the first occurrence from each end.
3. Read n and replace at most the first n occurrences from the left; reject a negative n.
4. Print each result.

## Source files

- [`string_rep.py`](string_rep.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python string_rep.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
banana
a
o
2
```

**Output (observed)**

```text
Enter string: Enter character to be replaced: Enter character to replace: Replace all: bonono
First left: bonana
First right: banano
Enter number of replacements: bonona
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
