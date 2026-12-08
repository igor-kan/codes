#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_romberg_integration_d66 {
RombergResult romberg_integrate(RombergFunction f, double a, double b,
                                int max_levels, double tolerance);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_romberg_integration_d66
