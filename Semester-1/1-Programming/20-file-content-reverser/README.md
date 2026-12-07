# Experiment 20 — File Content Reverser

## Aim

To reverse the contents of a text file and save them in another file.

## Problem statement

Write a program that reads a file and creates a new file with the content in reverse order

## Concepts

File handling, string slicing.

## Algorithm

1. Read the contents of input.txt.
2. Reverse the entire character sequence.
3. Write it to reverse.txt and display both original and reversed content.

## Source files

- [`file_rev.py`](file_rev.py) — Complete Python implementation.
- [`input.txt`](input.txt) — Sample input file.

## How to run

Run from this experiment directory. The sample input file is included.

```bash
python file_rev.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

File: [`input.txt`](input.txt)

```text
Hello World
Python Programming
File Handling
```

**Output (observed)**

```text
Hello World
Python Programming
File Handling
Reverse
gnildnaH eliF
gnimmargorP nohtyP
dlroW olleH
```

**Generated file: `reverse.txt` (observed)**

```text
gnildnaH eliF
gnimmargorP nohtyP
dlroW olleH
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
