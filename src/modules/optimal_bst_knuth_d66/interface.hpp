#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_optimal_bst_knuth_d66 {
ObstResult optimal_bst(const std::vector<long long>& frequency);
long long obst_cost_naive(const std::vector<long long>& frequency);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_optimal_bst_knuth_d66
