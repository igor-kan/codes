#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_kcore_peeling_d72 {
KCoreReport kcore_decomposition(int n, const std::vector<std::pair<int, int>>& edges);
std::vector<int> kcore_reference(int n, const std::vector<std::pair<int, int>>& edges);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_kcore_peeling_d72
