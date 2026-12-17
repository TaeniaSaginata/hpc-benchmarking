# hpc-benchmarking

This project is a first attempt to use StarPU and OpenMP to run benchmark tests on heterogenous parallel systems.

## Prerequisites
- gcc version that supports at least c++23

## Setup

```(shell)
make all
```

Will create the program here `<project-root>/build/solver`.

```(shell)
make install
```

Adds exeuction permission.

## Benchmarks 

### Jacobi Solver 

#### NaiveJacobiSolver.h

Solves a square matrix through basic Jacobi Iteration.

