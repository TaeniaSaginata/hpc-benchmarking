#include "NaiveJacobiSolver.h"
#include <string>
#include <ranges>

// -- CTX --
NaiveJacobiSolver::NaiveJacobiSolver(std::vector<std::vector<double>>& _matrix, double _precision)
	: matrix{_matrix}, precision{_precision} {}
// -- CTX end --

// -- solve --
std::vector<double> NaiveJacobiSolver::solve()
{
	for (auto row : this->matrix)
	{
		for(auto value : row)
		{

		}
	}
	return std::vector<double>();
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

