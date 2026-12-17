#include <iostream>
#include <cstdlib>
#include "solvers/NaiveJacobiSolver.h"

void printSolution(NaiveJacobiSolver& solver, std::vector<double> result)
{  
  std::cout << solver.toString() << "\n";

  for (auto value : result)
    std::cout << value << ", ";
}

int main(int argc, char** argv)
{
  if (argc > 1)
  {
    std::exit(EXIT_FAILURE);
  }

  std::vector<std::vector<double>> vec2 = {
    std::vector<double>{5, 2},
    std::vector<double>{1, 4},
  };

  std::vector<double> b2{12, 9};

  NaiveJacobiSolver solver2 {vec2, b2};
  std::vector<double> result2 = solver2.solve();
  printSolution(solver2, result2);


  std::vector<std::vector<double>> vec = {
    std::vector<double>{1, 2, 3},
    std::vector<double>{4, 5, 6},
    std::vector<double>{7, 8, 9},
  };

  std::vector<double> b{12, 9};
  NaiveJacobiSolver solver {vec, b};
  std::vector<double> result = solver.solve();

  printSolution(solver, result);

  return 0;
}
