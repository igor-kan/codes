#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_median_sorted_arrays_d69 {
MedianReport median_of_sorted(const std::vector<int>& a, const std::vector<int>& b);
double median_of_sorted_merge(const std::vector<int>& a, const std::vector<int>& b);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_median_sorted_arrays_d69
