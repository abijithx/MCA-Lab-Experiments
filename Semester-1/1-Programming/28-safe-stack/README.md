# Experiment 28 — Safe Stack

## Aim

To implement a bounded stack, check balanced brackets and demonstrate name mangling.

## Problem statement

To implement a fixed-capacity stack as a class whose list of items is private, so that
it can be changed only through the stack's own methods, and to use the stack to check whether the brackets in an expression are balanced.

A. Implement a fixed-capacity stack using a Python class with private and protected members.

Perform push, pop, peek, resize, size, and display operations.

B.  Write a Python function to check whether brackets in an expression are balanced using a stack.

C. Demonstrate public, protected, and private members using Python name mangling.

## Concepts

Classes, encapsulation, stacks, name mangling.

## Algorithm

1. Part A: create a bounded stack and dispatch push, pop, peek, resize, size and display commands.
2. Part B: push opening brackets and match closing brackets against the stack top; accept only if empty at the end.
3. Part C: demonstrate public and protected attributes and private attribute access through name mangling.

## Source files

- [`stack.py`](stack.py) — Part A — Fixed-capacity stack.
- [`stackB.py`](stackB.py) — Part B — Balanced bracket checker.
- [`stackC.py`](stackC.py) — Part C — Name mangling demonstration.

## How to run

Run each source file separately from this experiment directory.

```bash
python stack.py
python stackB.py
python stackC.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Part A — Fixed-capacity stack

**Input**

```text
2
5
PUSH 10
PUSH 20
PUSH 30
PEEK
SIZE
```

**Output (observed)**

```text
Stack Overflow
Top: 20
Size: 2/2
```

### Part B — Balanced bracket checker

**Input**

```text
4
{[()]}
([)]
((a+b)*c
[x*(y+z)]-{w}
```

**Output (observed)**

```text
Balanced
Not Balanced
Not Balanced
Balanced
```

### Part C — Name mangling demonstration

**Input**

No input required.

**Output (observed)**

```text
Public : Mystack
Protected: 5
Private : cannot access s.__items directly
Name mangled: [10, 20]
```

## Result

The Python source files were syntax-checked and executed successfully for the sample cases above.

[Back to subject index](../README.md)
