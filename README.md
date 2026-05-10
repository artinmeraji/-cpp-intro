# C++ Introduction

Introductory C++ programs covering basic syntax, classes, and standard I/O.

## Programs

### Salary Calculator (`INTRO.cpp` / `INTRO.h`)
A simple class-based salary calculator.
- Takes an hourly wage and computes annual salary (hourly × 40 hrs × 52 weeks)
- Demonstrates class definition in a header file, object instantiation, and `cout`

### Hello World (`hello.cpp`)
Basic C++ program confirming standard output with `std::cout`.

## How to Compile & Run

```bash
# Salary Calculator
g++ INTRO.cpp -o salary
./salary

# Hello World
g++ hello.cpp -o hello
./hello
```

## Skills Demonstrated

- C++ class definition and header files (`#ifndef` guards)
- Object instantiation and method calls
- Standard I/O with `cout`
- Separation of header (`.h`) and implementation (`.cpp`)
