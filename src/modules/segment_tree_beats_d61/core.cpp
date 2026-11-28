#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_segment_tree_beats_d61 {

static constexpr std::int64_t kBeatsNoSecond =
    std::numeric_limits<std::int64_t>::min() / 4;

SegmentTreeBeats::SegmentTreeBeats(const std::vector<std::int64_t>& a)
    : n_(static_cast<int>(a.size())) {
    std::size_t cap = static_cast<std::size_t>(4 * n_ + 4);
    sum_.assign(cap, 0);
    max1_.assign(cap, 0);
    max2_.assign(cap, kBeatsNoSecond);
    cnt_max_.assign(cap, 0);
    if (n_ > 0) build(1, 0, n_ - 1, a);
}
void SegmentTreeBeats::build(int idx, int l, int r, const std::vector<std::int64_t>& a) {
    if (l == r) {
        sum_[idx] = a[static_cast<std::size_t>(l)];
        max1_[idx] = a[static_cast<std::size_t>(l)];
        max2_[idx] = kBeatsNoSecond;
        cnt_max_[idx] = 1;
        return;
    }
    int mid = l + (r - l) / 2;
    build(idx * 2, l, mid, a);
    build(idx * 2 + 1, mid + 1, r, a);
    pull(idx);
}
void SegmentTreeBeats::pull(int idx) {
    int lc = idx * 2, rc = idx * 2 + 1;
    sum_[idx] = sum_[lc] + sum_[rc];
    if (max1_[lc] == max1_[rc]) {
        max1_[idx] = max1_[lc];
        cnt_max_[idx] = cnt_max_[lc] + cnt_max_[rc];
        max2_[idx] = std::max(max2_[lc], max2_[rc]);
    } else if (max1_[lc] > max1_[rc]) {
        max1_[idx] = max1_[lc];
        cnt_max_[idx] = cnt_max_[lc];
        max2_[idx] = std::max(max2_[lc], max1_[rc]);
    } else {
        max1_[idx] = max1_[rc];
        cnt_max_[idx] = cnt_max_[rc];
        max2_[idx] = std::max(max1_[lc], max2_[rc]);
    }
}
void SegmentTreeBeats::apply_chmin(int idx, std::int64_t x) {
    if (max1_[idx] <= x) return;
    sum_[idx] -= (max1_[idx] - x) * cnt_max_[idx];
    max1_[idx] = x;
}
void SegmentTreeBeats::push_down(int idx) {
    apply_chmin(idx * 2, max1_[idx]);
    apply_chmin(idx * 2 + 1, max1_[idx]);
}
void SegmentTreeBeats::chmin_rec(int idx, int l, int r, int ql, int qr, std::int64_t x) {
    if (qr < l || r < ql || max1_[idx] <= x) return;
    if (ql <= l && r <= qr && max2_[idx] < x) {
        apply_chmin(idx, x);
        return;
    }
    if (l == r) {
        apply_chmin(idx, x);
        return;
    }
    push_down(idx);
    int mid = l + (r - l) / 2;
    chmin_rec(idx * 2, l, mid, ql, qr, x);
    chmin_rec(idx * 2 + 1, mid + 1, r, ql, qr, x);
    pull(idx);
}
std::int64_t SegmentTreeBeats::query_rec(int idx, int l, int r, int ql, int qr) {
    if (ql <= l && r <= qr) return sum_[idx];
    push_down(idx);
    int mid = l + (r - l) / 2;
    std::int64_t res = 0;
    if (ql <= mid) res += query_rec(idx * 2, l, mid, ql, qr);
    if (qr > mid) res += query_rec(idx * 2 + 1, mid + 1, r, ql, qr);
    return res;
}
void SegmentTreeBeats::range_chmin(int l, int r, std::int64_t x) {
    if (n_ > 0) chmin_rec(1, 0, n_ - 1, l, r, x);
}
std::int64_t SegmentTreeBeats::range_sum(int l, int r) {
    return n_ > 0 ? query_rec(1, 0, n_ - 1, l, r) : 0;
}

} // namespace codes_segment_tree_beats_d61
