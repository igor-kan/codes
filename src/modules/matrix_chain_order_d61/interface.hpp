#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_matrix_chain_order_d61 {
class MatrixChain {
public:
    explicit MatrixChain(const std::vector<std::int64_t>& dims);
    std::int64_t min_cost() const;
    int split_at(int i, int j) const;
    int matrix_count() const;
private:
    int n_ = 0;
    std::vector<std::vector<std::int64_t>> cost_;
    std::vector<std::vector<int>> split_;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_matrix_chain_order_d61
