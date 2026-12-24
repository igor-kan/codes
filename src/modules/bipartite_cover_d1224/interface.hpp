#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_bipartite_cover_d1224 {
struct CoverReport {
    int match_size;
    std::vector<int> left_cover;
    std::vector<int> right_cover;
};
CoverReport koenig_min_cover(int nl, int nr, const std::vector<BipPair>& edges);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_bipartite_cover_d1224
