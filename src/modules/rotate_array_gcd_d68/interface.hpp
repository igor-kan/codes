#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_rotate_array_gcd_d68 {
RotationReport rotate_left(std::vector<int>& values, int shift);
std::vector<int> rotate_left_reference(const std::vector<int>& values, int shift);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_rotate_array_gcd_d68
