# MINI-PROJECT
A C programming mini project using arrays to manage student marks, calculate totals, averages, grades and generate performance reports.
# Student Mark Analysis System

A menu-driven C program that records student marks and analyses their performance using arrays and functions.

**26GE005 Problem Solving Using C: Mini Project**  
Department of Electronics and Communication Engineering,  
Bannari Amman Institute of Technology, Sathyamangalam

## Table of contents

- [Problem statement](#problem-statement)
- [Objectives](#objectives)
- [Features](#features)
- [Program flow](#program-flow)
- [Concepts used](#concepts-used)
- [Requirements](#requirements)
- [How to run](#how-to-run)
- [Sample output](#sample-output)
- [Limitations](#limitations)
- [Future enhancements](#future-enhancements)

## Problem statement

Totalling and analysing student marks by hand takes time and leads to mistakes. This program records the marks, calculates the results and presents a quick analysis of performance.

## Objectives

- Store student details and marks using arrays.
- Calculate total, average and grade for each student.
- Analyse performance student-wise and subject-wise.
- Organise the program into functions with a simple menu.

## Features

| Option | Feature | What it does |
|---|---|---|
| 1 | Add Student Details | Reads roll number, name and five subject marks |
| 2 | Display All Students | Shows total, average and grade in a table |
| 3 | Search Student | Finds a student by roll number and shows all marks |
| 4 | Performance Analysis | Shows total, average, grade and result of each student |
| 5 | Subject-wise Analysis | Shows the average mark of each subject |
| 6 | Class Statistics | Summarises the performance of the class |
| 7 | Exit | Closes the program |

## Program flow

```mermaid
flowchart TD
    A([Start]) --> B[/Show menu and read choice/]
    B --> C{Choice}
    C -->|1| D[Add student]
    C -->|2| E[Display all]
    C -->|3| F[Search student]
    C -->|4| G[Performance analysis]
    C -->|5| H[Subject-wise analysis]
    C -->|6| I[Class statistics]
    C -->|7| J([Stop])
    D & E & F & G & H & I --> B
```

## Concepts used

| Concept | Use in the program |
|---|---|
| One-dimensional arrays | Roll numbers, totals and averages |
| Two-dimensional arrays | Marks of students in five subjects |
| Character arrays | Student names |
| Functions | Separate tasks of the program |
| Loops | Repeating the menu and reading marks |
| Decision making | Menu selection and grading |

## Requirements

- Windows, Linux or macOS
- GCC or any C compiler
- Code::Blocks, VS Code or any text editor

## How to run

1. Download or clone this repository.
2. Open the `.c` file in Code::Blocks.
3. Press **F9** to build and run.
4. Enter a number from 1 to 7 to use the menu.

## Sample output

### Adding a student

```text
Enter Roll Number  : 246
Enter Student Name : KESIGASRI S
Subject 1 : 98
Subject 2 : 97
Subject 3 : 96
Subject 4 : 95
Subject 5 : 100
STUDENT RECORD ADDED SUCCESSFULLY!
```

### Student mark report

```text
Roll No    Name            Total    Average    Grade
246        KESIGASRI S     486      97.20      A+
394        SASMITA N J     486      97.20      A+
```

### Subject-wise analysis

```text
Subject 1 Average : 98.00
Subject 2 Average : 97.00
Subject 3 Average : 96.00
Subject 4 Average : 95.00
Subject 5 Average : 100.00
```

The complete screenshots are in [Student_Mark_Analysis_Output.pdf](Student_Mark_Analysis_Output.pdf).

## Limitations

- Records are lost when the program closes.
- Each student has five subjects.

## Future enhancements

- Save records using file handling.
- Edit and delete student records.
- Rank students by total marks.
- Use structures to group student data.

## Team 6
 KESIGASRI S  7376261EC246    
 SASMITA N J  7376261EC394    
