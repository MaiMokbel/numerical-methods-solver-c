### Numerical Methods Solver
A console-based application developed in C that implements several classical numerical methods for solving nonlinear equations.
Users can build custom mathematical functions and approximate their roots using different iterative algorithms.


### Overview

This project was developed for a Numerical Methods course to demonstrate the implementation of common root-finding algorithms.
The program allows users to construct equations term by term, including polynomial and trigonometric expressions, then solve them using various numerical techniques.

### Features

- Interactive equation builder
- Polynomial functions
- Trigonometric functions
  - Sine
  - Cosine
  - Tangent
- Four numerical methods
- User-defined stopping conditions
- Iteration details displayed step-by-step
- Approximate error calculation


### Implemented Algorithms

### Bisection Method

Finds the root by repeatedly dividing the interval into two halves until convergence.

### False Position Method

Uses linear interpolation between interval endpoints to estimate the root.

### Secant Method

Approximates the derivative numerically using two initial guesses.

### Newton-Raphson Method

Uses the derivative of the function for rapid convergence.


### Technologies Used

- C
- Standard C Library
- Math Library (`math.h`)

### Project Structure

numerical-methods-solver-c/
│
├── main.c
├── README.md
├── LICENSE
└── .gitignore



### Program Workflow

1. Build a mathematical equation term by term.
2. Select one of the available numerical methods.
3. Enter the required initial values.
4. Choose a stopping condition:
   - Maximum number of iterations
   - Approximate relative error
5. View the iteration results and estimated root.


### Programming Concepts Demonstrated

- Numerical Analysis
- Root Finding Algorithms
- Mathematical Modeling
- Function Evaluation
- Derivative Approximation
- Iterative Algorithms
- Structures
- Arrays
- Modular Programming
- User Input Handling


### Future Improvements

- Support exponential and logarithmic functions
- Store equations in files
- Graph the function
- Add interpolation methods
- Better input validation
- Separate code into multiple source files

###Author
Mai Mokbel
Computer Engineering Student
