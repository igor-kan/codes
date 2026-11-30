#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_dpll_sat_solver_d63 {
bool dpll_satisfies(const std::vector<std::vector<int>>& clauses, const std::vector<int>& assignment);
SatResult dpll_solve(int variable_count, const std::vector<std::vector<int>>& clauses);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_dpll_sat_solver_d63
