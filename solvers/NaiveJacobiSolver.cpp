#include "NaiveJacobiSolver.h"
#include <string>
#include <ranges>

// -- CTX --
NaiveJacobiSolver::NaiveJacobiSolver(std::vector<std::vector<double>>& _matrix, double _precision) 
	: matrix{_matrix}, precision{_precision} {}
// -- CTX end --

// -- solve --
double** NaiveJacobiSolver::solve() {
	for (auto row : this->matrix)
	{
		for(auto value : row)
		{
			//compute smth
		}
	}
	return 0;
}
// -- solve end --

// -- toString --
std::string NaiveJacobiSolver::toString(std::string _separator) const 
{
	return matrix 
		| std::views::transform([&_separator](auto& row)
			{ return row 
				| std::views::transform([](auto& value){ return std::to_string(value); })
				| std::views::join_with(_separator)
				| std::ranges::to<std::string>();
			})
		| std::views::join_with('\n')
		| std::ranges::to<std::string>();
}
// -- toString end --

