# Experiment 15 — Remove Elements with Greater Count from List

## Aim

To remove elements that occur more than twice in a list.

## Problem statement

Write a python program to

1. Accept n integers

2. Make a list L out of these accepted integers

3. Remove all elements in L where the element having count > 2, and print L.

## Concepts

Lists, frequency counting, functions.

## Algorithm

1. Read n and n integers.
2. Construct a new list containing only elements whose total frequency is at most two.
3. Print the list or write it to OUTPUT_PATH if configured.

## Source files

- [`remove_elem.py`](remove_elem.py) — Complete Python implementation.

## How to run

Run from this experiment directory. Leave the OUTPUT_PATH environment variable unset to display output in the terminal.

```bash
python remove_elem.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
6 1 2 3 2 3 2
```

**Output (observed)**

```text
[1, 3, 3]
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
