#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_wavelet_prefix_d1223 {
class WaveletTree {
    std::vector<WavNode> nodes_;
    int build(std::vector<int>::iterator b, std::vector<int>::iterator e, int lo, int hi);
public:
    WaveletTree(std::vector<int> vals, int lo, int hi);
    int kth(int l, int r, int k) const;
    int count_le(int l, int r, int x) const;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_wavelet_prefix_d1223
