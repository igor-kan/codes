#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_skew_heap_meld_d61 {
class SkewHeap {
public:
    int push(std::int64_t key);
    int meld(int a, int b);
    std::int64_t peek_min(int root) const;
    int pop_min(int root);
    std::int64_t total_sum(int root) const;
private:
    std::vector<SkewNode> nodes_;
    int meld_rec(int a, int b);
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_skew_heap_meld_d61
