#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_boruvka_mst_d72 {
BoruvkaReport boruvka_mst(int n, std::vector<BmstEdge> edges);
std::int64_t kruskal_mst_reference(int n, std::vector<BmstEdge> edges);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_boruvka_mst_d72
