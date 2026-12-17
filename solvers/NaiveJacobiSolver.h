#ifndef NAIVE_JACOBI_SOLVER_H
#define NAIVE_JACOBI_SOLVER_H

#include <vector>
#include <string>
#include <vector>
#include <cstdint>

class NaiveJacobiSolver
{
	static constexpr double DEFAULT_EPSILON {1/10000};
	static constexpr size_t MAX_ITERATIONS {SIZE_MAX};

	const std::vector<std::vector<double>> matrix;
	const std::vector<double> b;
	const double epsilon;

public:
	NaiveJacobiSolver(
		std::vector<std::vector<double>>&, 
		std::vector<double>&, 
		double=DEFAULT_EPSILON
	);

	std::vector<double> solve() const;
	std::string toString(const std::string=", ") const;
};

#endif // NAIVE_JACOBI_SOLVER_H

