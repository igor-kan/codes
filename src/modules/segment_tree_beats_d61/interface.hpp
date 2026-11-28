#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_segment_tree_beats_d61 {
class SegmentTreeBeats {
public:
    explicit SegmentTreeBeats(const std::vector<std::int64_t>& a);
    void range_chmin(int l, int r, std::int64_t x);
    std::int64_t range_sum(int l, int r);
private:
    int n_ = 0;
    std::vector<std::int64_t> sum_;
    std::vector<std::int64_t> max1_;
    std::vector<std::int64_t> max2_;
    std::vector<int> cnt_max_;
    void build(int idx, int l, int r, const std::vector<std::int64_t>& a);
    void apply_chmin(int idx, std::int64_t x);
    void push_down(int idx);
    void pull(int idx);
    void chmin_rec(int idx, int l, int r, int ql, int qr, std::int64_t x);
    std::int64_t query_rec(int idx, int l, int r, int ql, int qr);
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_segment_tree_beats_d61
