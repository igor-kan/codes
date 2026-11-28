#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_matrix_chain_order_d61 {

MatrixChain::MatrixChain(const std::vector<std::int64_t>& dims)
    : n_(static_cast<int>(dims.size()) > 0 ? static_cast<int>(dims.size()) - 1 : 0) {
    cost_.assign(n_ + 1, std::vector<std::int64_t>(n_ + 1, 0));
    split_.assign(n_ + 1, std::vector<int>(n_ + 1, 0));
    for (int len = 2; len <= n_; ++len) {
        for (int i = 1; i + len - 1 <= n_; ++i) {
            int j = i + len - 1;
            std::int64_t best = std::numeric_limits<std::int64_t>::max();
            for (int k = i; k < j; ++k) {
                std::int64_t c = cost_[i][k] + cost_[k + 1][j]
                    + dims[static_cast<std::size_t>(i - 1)] * dims[static_cast<std::size_t>(k)]
                    * dims[static_cast<std::size_t>(j)];
                if (c < best) {
                    best = c;
                    split_[i][j] = k;
                }
            }
            cost_[i][j] = best;
        }
    }
}
std::int64_t MatrixChain::min_cost() const {
    return n_ < 2 ? 0 : cost_[1][n_];
}
int MatrixChain::split_at(int i, int j) const {
    return split_[i][j];
}
int MatrixChain::matrix_count() const {
    return n_;
}

} // namespace codes_matrix_chain_order_d61
