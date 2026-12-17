#include <iostream>
#include <cstdlib>
#include "solvers/NaiveJacobiSolver.h"

int main(int argc, char** argv)
{
  if (argc > 1)
  {
    std::exit(EXIT_FAILURE);
  }

  std::vector<std::vector<double>> vec = {
    std::vector<double>{1, 2, 3},
    std::vector<double>{4, 5, 6},
    std::vector<double>{7, 8, 9},
  };
  NaiveJacobiSolver solver {vec};

  std::cout << solver.toString() << "\n";
  return 0;
}
