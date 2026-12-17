#ifndef NAIVE_JACOBI_SOLVER_H
#define NAIVE_JACOBI_SOLVER_H

#include <vector>
#include <string>
#include <vector>

class NaiveJacobiSolver
{
	static constexpr int DEFAULT_PRECISION = 4;

	const std::vector<std::vector<double>> matrix;
	const double precision;
public:
	NaiveJacobiSolver(std::vector<std::vector<double>>&, double=DEFAULT_PRECISION);

	std::vector<double> solve();
	std::string toString(const std::string=", ") const;
};

#endif // NAIVE_JACOBI_SOLVER_H

