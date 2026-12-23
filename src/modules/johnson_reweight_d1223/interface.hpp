#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_johnson_reweight_d1223 {
std::vector<std::vector<std::int64_t>> johnson_apsp(int n, const std::vector<WDirEdge>& edges);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_johnson_reweight_d1223
