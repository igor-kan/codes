#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_rolling_hash_2d_d1224 {
std::int64_t submatrix_hash_2d(const std::vector<std::vector<int>>& grid, int r0, int c0, int h, int w);
int count_matching_tiles(const std::vector<std::vector<int>>& grid, const std::vector<std::vector<int>>& pat);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_rolling_hash_2d_d1224
