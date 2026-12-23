#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_euler_tour_bit_d1223 {
class SubtreeFenwick {
    int n_;
    std::vector<int> tin_, tout_;
    std::vector<std::int64_t> bit_;
    void bit_add(int idx, std::int64_t d);
    std::int64_t bit_sum(int idx) const;
public:
    SubtreeFenwick(int n, const std::vector<std::pair<int, int>>& edges);
    void add_node(int u, std::int64_t delta);
    std::int64_t subtree_sum(int u) const;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_euler_tour_bit_d1223
