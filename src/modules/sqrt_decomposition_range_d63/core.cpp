#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_sqrt_decomposition_range_d63 {

SqrtDecomposition::SqrtDecomposition(const std::vector<std::int64_t>& values)
    : values_(values) {
    const int n = static_cast<int>(values_.size());
    if (n == 0) {
        block_size_ = 1;
        block_count_ = 0;
        return;
    }
    block_size_ = static_cast<int>(std::sqrt(static_cast<double>(n)));
    if (block_size_ < 1) block_size_ = 1;
    block_count_ = (n + block_size_ - 1) / block_size_;
    block_sum_.assign(static_cast<std::size_t>(block_count_), 0);
    lazy_.assign(static_cast<std::size_t>(block_count_), 0);
    for (int i = 0; i < n; ++i) {
        block_sum_[static_cast<std::size_t>(i / block_size_)] +=
            values_[static_cast<std::size_t>(i)];
    }
}
int SqrtDecomposition::index_of(int i) const {
    return i / block_size_;
}
void SqrtDecomposition::range_add(int lo, int hi, std::int64_t delta) {
    const int n = static_cast<int>(values_.size());
    if (n == 0) return;
    if (lo < 0) lo = 0;
    if (hi >= n) hi = n - 1;
    if (lo > hi) return;
    const int bl = index_of(lo);
    const int br = index_of(hi);
    if (bl == br) {
        for (int i = lo; i <= hi; ++i) {
            values_[static_cast<std::size_t>(i)] += delta;
        }
        block_sum_[static_cast<std::size_t>(bl)] +=
            delta * static_cast<std::int64_t>(hi - lo + 1);
        return;
    }
    const int left_end = (bl + 1) * block_size_ - 1;
    for (int i = lo; i <= left_end; ++i) {
        values_[static_cast<std::size_t>(i)] += delta;
    }
    block_sum_[static_cast<std::size_t>(bl)] +=
        delta * static_cast<std::int64_t>(left_end - lo + 1);
    for (int b = bl + 1; b < br; ++b) {
        lazy_[static_cast<std::size_t>(b)] += delta;
    }
    const int right_start = br * block_size_;
    for (int i = right_start; i <= hi; ++i) {
        values_[static_cast<std::size_t>(i)] += delta;
    }
    block_sum_[static_cast<std::size_t>(br)] +=
        delta * static_cast<std::int64_t>(hi - right_start + 1);
}
std::int64_t SqrtDecomposition::range_sum(int lo, int hi) const {
    const int n = static_cast<int>(values_.size());
    if (n == 0) return 0;
    if (lo < 0) lo = 0;
    if (hi >= n) hi = n - 1;
    if (lo > hi) return 0;
    const int bl = index_of(lo);
    const int br = index_of(hi);
    std::int64_t total = 0;
    if (bl == br) {
        const std::int64_t add = lazy_[static_cast<std::size_t>(bl)];
        for (int i = lo; i <= hi; ++i) {
            total += values_[static_cast<std::size_t>(i)] + add;
        }
        return total;
    }
    const int left_end = (bl + 1) * block_size_ - 1;
    const std::int64_t left_add = lazy_[static_cast<std::size_t>(bl)];
    for (int i = lo; i <= left_end; ++i) {
        total += values_[static_cast<std::size_t>(i)] + left_add;
    }
    for (int b = bl + 1; b < br; ++b) {
        total += block_sum_[static_cast<std::size_t>(b)] +
                 lazy_[static_cast<std::size_t>(b)] *
                     static_cast<std::int64_t>(block_size_);
    }
    const int right_start = br * block_size_;
    const std::int64_t right_add = lazy_[static_cast<std::size_t>(br)];
    for (int i = right_start; i <= hi; ++i) {
        total += values_[static_cast<std::size_t>(i)] + right_add;
    }
    return total;
}
std::int64_t SqrtDecomposition::point_get(int index) const {
    if (index < 0 || index >= static_cast<int>(values_.size())) {
        throw std::out_of_range("SqrtDecomposition::point_get index out of range");
    }
    const int b = index_of(index);
    return values_[static_cast<std::size_t>(index)] +
           lazy_[static_cast<std::size_t>(b)];
}
int SqrtDecomposition::size() const {
    return static_cast<int>(values_.size());
}
int SqrtDecomposition::block_size() const {
    return block_size_;
}
int SqrtDecomposition::block_count() const {
    return block_count_;
}
std::vector<BlockSummary> SqrtDecomposition::block_summary() const {
    std::vector<BlockSummary> out;
    for (int b = 0; b < block_count_; ++b) {
        out.push_back(BlockSummary{
            b,
            block_sum_[static_cast<std::size_t>(b)],
            lazy_[static_cast<std::size_t>(b)]});
    }
    return out;
}

} // namespace codes_sqrt_decomposition_range_d63
