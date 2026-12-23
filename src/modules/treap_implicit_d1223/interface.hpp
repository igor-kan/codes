#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_treap_implicit_d1223 {
class ImplicitTreap {
    std::vector<TreapNode> pool_;
    int root_;
    std::uint64_t rng_;
    void pull(int t);
    void split(int t, int k, int& a, int& b);
    int merge(int a, int b);
public:
    ImplicitTreap();
    void push_back(std::int64_t v);
    std::int64_t range_sum(int l, int r);
    int size() const;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_treap_implicit_d1223
