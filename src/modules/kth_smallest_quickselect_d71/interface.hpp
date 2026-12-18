#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_kth_smallest_quickselect_d71 {
KthSelectReport kth_smallest_quickselect(std::vector<int> values, std::size_t k);
long long kth_smallest_reference(std::vector<int> values, std::size_t k);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_kth_smallest_quickselect_d71
