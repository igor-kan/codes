#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_grid_connected_components_d67 {
GridComponents count_grid_components(const std::vector<std::vector<int>>& grid);
GridComponents count_grid_components_dsu(const std::vector<std::vector<int>>& grid);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_grid_connected_components_d67
