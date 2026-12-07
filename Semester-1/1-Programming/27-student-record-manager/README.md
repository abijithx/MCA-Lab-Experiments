# Experiment 27 — Student Record Manager

## Aim

To demonstrate instance and class attributes through student records.

## Problem statement

To write a class Student, create several student objects, call their methods, and see
the difference between object fields (one copy per object) and class fields (one copy
shared by all objects).

## Concepts

Classes, objects, class attributes, methods.

## Algorithm

1. Define Student with shared college, pass mark and count and individual roll, name and marks.
2. Read student records and display totals, averages and results.
3. Change the shared pass mark and display updated results.
4. Find and display the student with the highest total.

## Source files

- [`student_record.py`](student_record.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python student_record.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
3
101 Arjun 78 85 82
102 Fathima 45 38 60
103 Nikhil 55 48 70
50
```

**Output (observed)**

```text
College: GEC Thrissur
Total students: 3
101 Arjun 245 81.67 PASS
102 Fathima 143 47.67 FAIL
103 Nikhil 173 57.67 PASS
--- Pass mark changed to 50 ---
101 Arjun PASS
102 Fathima FAIL
103 Nikhil FAIL
Topper: Arjun (245)
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
