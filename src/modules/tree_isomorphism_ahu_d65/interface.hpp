#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_tree_isomorphism_ahu_d65 {
std::vector<int> tree_centers(int n, const std::vector<std::pair<int, int>>& edges);
std::string canonical_rooted_tree(int n, const std::vector<std::pair<int, int>>& edges, int root);
bool trees_isomorphic(int n, const std::vector<std::pair<int, int>>& a,
                      const std::vector<std::pair<int, int>>& b);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_tree_isomorphism_ahu_d65
