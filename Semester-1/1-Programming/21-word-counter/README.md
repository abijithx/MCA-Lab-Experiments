# Experiment 21 — Word Counter

## Aim

To calculate file statistics and identify the most frequent word.

## Problem statement

Write a Python program to read a text file and display the total number of lines, words, characters and the most frequently occurring word (ignoring case and punctuation). Count all characters, including spaces and line breaks.

## Concepts

File handling, regular expressions, frequency analysis.

## Algorithm

1. Read input.txt and extract lowercase words with a regular expression.
2. Count lines, words and characters.
3. Find the most frequent word and print statistics.

## Source files

- [`file_stat.py`](file_stat.py) — Complete Python implementation.
- [`input.txt`](input.txt) — Sample input file.

## How to run

Run from this experiment directory. The sample input file is included.

```bash
python file_stat.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

File: [`input.txt`](input.txt)

```text
Python is a programming language.
Python is easy to learn.
```

**Output (observed)**

```text
File Statistics:
Total lines: 2
Total words: 10
Total characters: 58
Most frequent word: python (2 times)
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
