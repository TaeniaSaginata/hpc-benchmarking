#include "NaiveJacobiSolver.h"
#include <cstddef>
#include <string>
#include <ranges>
#include <numeric>
#include <math.h>
#include <cassert>
#include <iostream>


// -- CTX --
NaiveJacobiSolver::NaiveJacobiSolver(
	std::vector<std::vector<double>>& _matrix, 
	std::vector<double>& _b, 
	double _epsilon
)
	: matrix{_matrix}, b{_b}, epsilon{_epsilon}
{
	// TODO
	//		- assert matrix is square
	//		- assert epsilon not 0
	//		- assert convergence criteria
}
// -- CTX end --


// -- helper norm2 --
double norm2(std::vector<double>& _vec)
{
	auto vec = _vec
		| std::views::transform([](double val){return std::pow(val, 2);});
	
	double norm = std::pow(std::accumulate(vec.begin(), vec.end(), 0.), 0.5);
	assert(norm >= 0 && "Illegal Value: norm < 0");
	return norm;
}
// -- helper norm end --


// -- solve --
std::vector<double> NaiveJacobiSolver::solve() const
{
	const size_t N = this->matrix.size();
	std::vector<double> result(N, 0);
	std::vector<double> _result(N, 0);
	std::vector<double> residual(N, 0);

	for (size_t k = 0; k < MAX_ITERATIONS; k++)
	{

		for (size_t i = 0; i < N; i++)
		{
			double sum { 0};
			for (size_t j = 0; j < N; j++)
			{
				if (i == j) continue;
				sum += matrix[i][j] * result[j];

			}
			_result[i] = (this->b[i] - sum) / matrix[i][i];
		}

		for(size_t i = 0; i < N; ++i)
			residual[i] = _result[i] - result[i];

		if ( norm2(residual) <= epsilon )
			return _result;

		std::swap(result, _result);
	}
	
	return result;
}
// -- solve end --


// -- helper rowToString -- 
auto rowToString(const auto& _row, const std::string& _separator)
{
	return _row 
		| std::views::transform([](auto& value){ return std::to_string(value); })
		| std::views::join_with(_separator)
		| std::ranges::to<std::string>();
}
// -- helper rowToString end -- 


// -- toString --
std::string NaiveJacobiSolver::toString(const std::string _separator) const
{
	return matrix
		| std::views::transform([&_separator](auto& row){ return rowToString(row, _separator); })
		| std::views::join_with('\n')
		| std::ranges::to<std::string>();
}
// -- toString end --

