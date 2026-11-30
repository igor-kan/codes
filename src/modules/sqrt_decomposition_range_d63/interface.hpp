#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_sqrt_decomposition_range_d63 {
class SqrtDecomposition {
public:
    explicit SqrtDecomposition(const std::vector<std::int64_t>& values);
    void range_add(int lo, int hi, std::int64_t delta);
    std::int64_t range_sum(int lo, int hi) const;
    std::int64_t point_get(int index) const;
    int size() const;
    int block_size() const;
    int block_count() const;
    std::vector<BlockSummary> block_summary() const;
private:
    std::vector<std::int64_t> values_;
    std::vector<std::int64_t> block_sum_;
    std::vector<std::int64_t> lazy_;
    int block_size_ = 1;
    int block_count_ = 0;
    int index_of(int i) const;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_sqrt_decomposition_range_d63
