# Printing Press Job Costing (C++)

## Description
C++ program that calculates printing job costs for a press. Takes copies, pages, paper type and binding as input and prints a cost sheet for 3 jobs.

## Features
- Cost from copies and pages only
- Cost with paper type (Plain, Art, Glossy)
- Cost with paper type and binding (None, Spiral, Hard)
- Cost sheet for 3 jobs
- Invalid input handling using exceptions

## OOP Concepts Used
- Structure: `Job` stores job details
- Function Overloading: `cost()` is written in 3 forms
- Constant Members: printing, paper and binding rates are `const`
- Exception Handling: `try`, `catch` and `throw` for invalid input
- Classes and Objects: `Estimator` class

## How to Run
g++ printing-press-job-costing.cpp -o app
./app
