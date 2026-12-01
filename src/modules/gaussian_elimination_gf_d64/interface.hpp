#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_gaussian_elimination_gf_d64 {
std::int64_t mod_pow_i64(std::int64_t base, std::int64_t exp, std::int64_t mod);
std::int64_t mod_normalize(std::int64_t value, std::int64_t mod);
LinearSolution solve_linear_mod(const std::vector<std::vector<std::int64_t>>& a,
                                const std::vector<std::int64_t>& b,
                                std::int64_t mod);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_gaussian_elimination_gf_d64
