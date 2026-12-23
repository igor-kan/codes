#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_kosaraju_scc_d1223 {
struct SccResult {
    int count;
    std::vector<int> comp;
};
SccResult kosaraju_scc(int n, const std::vector<DirEdge>& edges);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_kosaraju_scc_d1223
