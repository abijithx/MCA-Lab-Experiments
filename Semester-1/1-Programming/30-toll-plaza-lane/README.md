# Experiment 30 — Toll Plaza Lane

## Aim

To demonstrate inheritance and polymorphism using a circular toll queue.

## Problem statement

To create a base class Vehicle and four derived classes that inherit from it and
override its methods, and to process vehicles waiting in a toll lane implemented as a
circular queue. The toll is found by calling the same method toll() on every vehicle —
each object answers in its own way (polymorphism).

## Concepts

Inheritance, polymorphism, circular queue.

## Algorithm

1. Define Vehicle and its four subclasses with their own toll methods.
2. Create a fixed-capacity circular queue and process ARRIVE, SERVE and STATUS commands.
3. Calculate tolls by calling each served vehicle’s toll method.
4. Print arrived and served counts and collected toll.

## Source files

- [`toll.py`](toll.py) — Complete Python implementation.

## How to run

Run from this experiment directory.

```bash
python toll.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
5
8
ARRIVE BIKE KL01 Arun
ARRIVE CAR KL02 Ravi Y
ARRIVE BUS KL03 Amal 25
ARRIVE TRUCK KL04 John 5
SERVE
SERVE
SERVE
SERVE
```

**Output (observed)**

```text
Served Bike KL01 (Arun) - Toll Rs. 20
Served Car KL02 (Ravi) - Toll Rs. 50
Served Bus KL03 (Amal) - Toll Rs. 150
Served Truck KL04 (John) - Toll Rs. 200
Vehicles arrived: 4
Vehicles served: 4
Toll collected: Rs. 420
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
