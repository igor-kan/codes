#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_stoer_wagner_cut_d1224 {
std::int64_t stoer_wagner_min_cut(int n, const std::vector<WEdgeSw>& edges);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_stoer_wagner_cut_d1224
