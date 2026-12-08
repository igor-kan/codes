#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_inversion_count_merge_d66 {
InversionResult count_inversions(const std::vector<int>& values);
long long inversion_count_bruteforce(const std::vector<int>& values);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_inversion_count_merge_d66
