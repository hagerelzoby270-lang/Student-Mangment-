# Student Course Management System

## Overview

The **Student Course Management System** is a C++ application designed
to manage student records efficiently. It demonstrates core concepts of
Object-Oriented Programming (OOP), utilization of the Standard Template
Library (STL), and file handling for data persistence.

------------------------------------------------------------------------

## Features

-   Add new students with unique IDs\
-   Remove students by ID\
-   Search for students by ID\
-   Enroll students in courses using std::set to prevent duplicates\
-   Display all students\
-   Sort students by GPA (Highest to Lowest)

------------------------------------------------------------------------

## Technical Stack

### Programming Language

-   C++

### OOP Concepts

-   Inheritance (Student inherits from Person)\
-   Encapsulation (Private/Protected attributes)

### STL

-   std::vector for storing students\
-   std::set for managing courses

### Algorithms

-   std::sort for sorting by GPA\
-   std::find_if with Lambda expressions for searching

### File I/O

-   ifstream / ofstream\
-   Data stored in students.txt

------------------------------------------------------------------------

## Project Structure

-   main.cpp\
-   Person.h\
-   Student.h\
-   StudentSystem.h\
-   students.txt

------------------------------------------------------------------------

## How to Run

### Compile

g++ main.cpp -o student_system

### Run

./student_system
