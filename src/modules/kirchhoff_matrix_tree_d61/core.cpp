#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kirchhoff_matrix_tree_d61 {

MatrixTreeCounter::MatrixTreeCounter(int vertices)
    : n_(vertices > 0 ? vertices : 0),
      lap_(static_cast<std::size_t>(vertices > 0 ? vertices : 0),
           std::vector<std::int64_t>(static_cast<std::size_t>(vertices > 0 ? vertices : 0), 0)) {}
int MatrixTreeCounter::vertex_count() const {
    return n_;
}
void MatrixTreeCounter::add_edge(int u, int v) {
    if (u < 0 || u >= n_ || v < 0 || v >= n_ || u == v) return;
    std::size_t a = static_cast<std::size_t>(u);
    std::size_t b = static_cast<std::size_t>(v);
    lap_[a][a] += 1;
    lap_[b][b] += 1;
    lap_[a][b] -= 1;
    lap_[b][a] -= 1;
}
std::int64_t MatrixTreeCounter::bareiss_determinant(std::vector<std::vector<std::int64_t>> m) {
    int dim = static_cast<int>(m.size());
    if (dim == 0) return 1;
    std::int64_t prev = 1;
    std::int64_t sign = 1;
    for (int k = 0; k + 1 < dim; ++k) {
        if (m[static_cast<std::size_t>(k)][static_cast<std::size_t>(k)] == 0) {
            int pivot = -1;
            for (int i = k + 1; i < dim; ++i) {
                if (m[static_cast<std::size_t>(i)][static_cast<std::size_t>(k)] != 0) {
                    pivot = i;
                    break;
                }
            }
            if (pivot < 0) return 0;
            std::swap(m[static_cast<std::size_t>(k)], m[static_cast<std::size_t>(pivot)]);
            sign = -sign;
        }
        for (int i = k + 1; i < dim; ++i) {
            for (int j = k + 1; j < dim; ++j) {
                std::size_t row_i = static_cast<std::size_t>(i);
                std::size_t row_k = static_cast<std::size_t>(k);
                std::size_t col_j = static_cast<std::size_t>(j);
                std::int64_t cross = m[row_i][row_k] * m[row_k][col_j];
                m[row_i][col_j] = (m[row_i][col_j] * m[row_k][row_k] - cross) / prev;
            }
        }
        prev = m[static_cast<std::size_t>(k)][static_cast<std::size_t>(k)];
    }
    return sign * m[static_cast<std::size_t>(dim - 1)][static_cast<std::size_t>(dim - 1)];
}
std::int64_t MatrixTreeCounter::spanning_tree_count() const {
    if (n_ <= 0) return 0;
    if (n_ == 1) return 1;
    std::size_t minor_dim = static_cast<std::size_t>(n_ - 1);
    std::vector<std::vector<std::int64_t>> minor(
        minor_dim, std::vector<std::int64_t>(minor_dim, 0));
    for (std::size_t i = 0; i < minor_dim; ++i) {
        for (std::size_t j = 0; j < minor_dim; ++j) {
            minor[i][j] = lap_[i][j];
        }
    }
    return bareiss_determinant(minor);
}
MatrixTreeResult MatrixTreeCounter::analyze() const {
    return MatrixTreeResult{spanning_tree_count(), n_};
}

} // namespace codes_kirchhoff_matrix_tree_d61
