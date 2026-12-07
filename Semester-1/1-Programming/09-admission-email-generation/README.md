# Experiment 09 — Admission No and Email ID Generation

## Aim

To generate student admission numbers, email IDs and default passwords.

## Problem statement

Given the full name and the DoB in DD-MM-YYYY format for n students, generate their admission number, and e-mail id with default password.

-  Admission number will be assigned in the order of names given (not in alphabetical order), starting from 26C001.

-  Email ID will be in the form:
`validfirstname.admn_no@gectcr.ac.in`

-  Password will be in the form:
`Firstname#AdmissionNumber@DDMMYYYY`

## Concepts

String formatting, loops, identifiers.

## Algorithm

1. Read the number of students.
2. For each student read name and date of birth, and extract the first name.
3. Generate sequential admission number, email ID and default password using the specified patterns.
4. Print the generated details.

## Source files

- [`s_details.py`](s_details.py) — Complete Python implementation.

## How to run

Run from this experiment directory. The generated email IDs and passwords are for a lab exercise only; do not use this predictable password scheme for real accounts.

```bash
python s_details.py
```

## Sample input and output

Each sample starts a fresh program. Inputs and outputs are shown separately; redirected input is not echoed.

### Sample run

**Input**

```text
1
Anu Thomas
15-08-2006
```

**Output (observed)**

```text
Enter number of students: Enter full name: Enter DOB (DD-MM-YYYY): Admission Number: 26C001
Email ID: anu.26c001@gectcr.ac.in
Default Password: Anu#26C001@15082006
```

## Result

The Python source file was syntax-checked and executed successfully for the sample case above.

[Back to subject index](../README.md)
