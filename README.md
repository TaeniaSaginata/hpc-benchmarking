# hpc-benchmarking

This project is a first attempt to use StarPU and OpenMP to run benchmark tests on heterogenous parallel systems.

## Prerequisites
- gcc version that supports at least c++23

## Setup

```(shell)
make all
```

Will create the executable program in build/.

## Benchmarks 

### Jacobi Solver 

#### NaiveJacobiSolver.h

Solves a square matrix through basic Jacobi Iteration.

