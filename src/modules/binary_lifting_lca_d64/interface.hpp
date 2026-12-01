#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_binary_lifting_lca_d64 {
LcaOracle build_lca_oracle(const std::vector<int>& parent);
int lca_query(const LcaOracle& oracle, int a, int b);
int kth_ancestor(const LcaOracle& oracle, int node, int k);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_binary_lifting_lca_d64
