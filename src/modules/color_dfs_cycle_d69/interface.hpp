#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_color_dfs_cycle_d69 {
CycleReport detect_directed_cycle(const std::vector<std::vector<int>>& adj);
bool detect_cycle_kahn(const std::vector<std::vector<int>>& adj);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_color_dfs_cycle_d69
