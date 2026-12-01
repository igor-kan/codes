#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_fenwick_2d_rect_sum_d64 {

Fenwick2D make_fenwick_2d(int rows, int cols) {
    if (rows < 0 || cols < 0) {
        throw std::invalid_argument("fenwick_2d: negative dimension");
    }
    Fenwick2D fw;
    fw.rows = rows;
    fw.cols = cols;
    fw.tree.assign(static_cast<std::size_t>(rows + 1) *
                   static_cast<std::size_t>(cols + 1), 0);
    return fw;
}

void fenwick2d_add(Fenwick2D& fw, int r, int c, std::int64_t delta) {
    if (r <= 0 || c <= 0 || r > fw.rows || c > fw.cols) {
        throw std::out_of_range("fenwick_2d: add index outside matrix");
    }
    const int stride = fw.cols + 1;
    for (int i = r; i <= fw.rows; i += i & (-i)) {
        for (int j = c; j <= fw.cols; j += j & (-j)) {
            fw.tree[static_cast<std::size_t>(i) * static_cast<std::size_t>(stride) +
                    static_cast<std::size_t>(j)] += delta;
        }
    }
}

std::int64_t fenwick2d_prefix(const Fenwick2D& fw, int r, int c) {
    if (r > fw.rows) r = fw.rows;
    if (c > fw.cols) c = fw.cols;
    if (r < 0) r = 0;
    if (c < 0) c = 0;
    const int stride = fw.cols + 1;
    std::int64_t total = 0;
    for (int i = r; i > 0; i -= i & (-i)) {
        for (int j = c; j > 0; j -= j & (-j)) {
            total += fw.tree[static_cast<std::size_t>(i) * static_cast<std::size_t>(stride) +
                             static_cast<std::size_t>(j)];
        }
    }
    return total;
}

std::int64_t fenwick2d_rect(const Fenwick2D& fw, int r1, int c1, int r2, int c2) {
    if (r1 > r2 || c1 > c2) return 0;
    return fenwick2d_prefix(fw, r2, c2)
         - fenwick2d_prefix(fw, r1 - 1, c2)
         - fenwick2d_prefix(fw, r2, c1 - 1)
         + fenwick2d_prefix(fw, r1 - 1, c1 - 1);
}

} // namespace codes_fenwick_2d_rect_sum_d64
