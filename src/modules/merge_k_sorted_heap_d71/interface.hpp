#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_merge_k_sorted_heap_d71 {
MergeHeapReport merge_k_sorted(const std::vector<std::vector<int>>& lists);
std::vector<int> merge_k_sorted_bruteforce(const std::vector<std::vector<int>>& lists);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_merge_k_sorted_heap_d71
