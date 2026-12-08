#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_hirschberg_lcs_d66 {

namespace {

std::vector<int> lcs_forward_row(const std::string& a, std::size_t alo, std::size_t ahi,
                                 const std::string& b, std::size_t blo, std::size_t bhi) {
    const std::size_t width = bhi - blo;
    std::vector<int> row(width + 1, 0);
    for (std::size_t i = alo; i < ahi; ++i) {
        int diag = 0;
        for (std::size_t j = 0; j < width; ++j) {
            const int up = row[j + 1];
            if (a[i] == b[blo + j]) {
                row[j + 1] = diag + 1;
            } else {
                row[j + 1] = std::max(row[j], up);
            }
            diag = up;
        }
    }
    return row;
}

std::vector<int> lcs_backward_row(const std::string& a, std::size_t alo, std::size_t ahi,
                                  const std::string& b, std::size_t blo, std::size_t bhi) {
    const std::size_t width = bhi - blo;
    std::vector<int> row(width + 1, 0);
    for (std::size_t i = ahi; i > alo; --i) {
        int diag = 0;
        for (std::size_t k = width; k > 0; --k) {
            const std::size_t j = k - 1;
            const int keep = row[j];
            if (a[i - 1] == b[blo + j]) {
                row[j] = diag + 1;
            } else {
                row[j] = std::max(row[j + 1], keep);
            }
            diag = keep;
        }
    }
    return row;
}

void hirschberg_rec(const std::string& a, std::size_t alo, std::size_t ahi,
                    const std::string& b, std::size_t blo, std::size_t bhi,
                    std::string& out) {
    if (alo >= ahi || blo >= bhi) return;
    if (ahi - alo == 1) {
        for (std::size_t j = blo; j < bhi; ++j) {
            if (a[alo] == b[j]) {
                out.push_back(a[alo]);
                return;
            }
        }
        return;
    }
    const std::size_t mid = alo + (ahi - alo) / 2;
    const std::vector<int> left = lcs_forward_row(a, alo, mid, b, blo, bhi);
    const std::vector<int> right = lcs_backward_row(a, mid, ahi, b, blo, bhi);
    const std::size_t width = bhi - blo;
    std::size_t best_split = 0;
    int best_total = -1;
    for (std::size_t k = 0; k <= width; ++k) {
        const int total = left[k] + right[k];
        if (total > best_total) {
            best_total = total;
            best_split = k;
        }
    }
    hirschberg_rec(a, alo, mid, b, blo, blo + best_split, out);
    hirschberg_rec(a, mid, ahi, b, blo + best_split, bhi, out);
}

} // namespace

LcsResult hirschberg_lcs(const std::string& a, const std::string& b) {
    LcsResult result;
    hirschberg_rec(a, 0, a.size(), b, 0, b.size(), result.sequence);
    result.length = result.sequence.size();
    return result;
}

std::size_t lcs_dp_length(const std::string& a, const std::string& b) {
    std::vector<std::size_t> row(b.size() + 1, 0);
    for (std::size_t i = 0; i < a.size(); ++i) {
        std::size_t diag = 0;
        for (std::size_t j = 0; j < b.size(); ++j) {
            const std::size_t up = row[j + 1];
            if (a[i] == b[j]) {
                row[j + 1] = diag + 1;
            } else {
                row[j + 1] = std::max(row[j], up);
            }
            diag = up;
        }
    }
    return row[b.size()];
}

} // namespace codes_hirschberg_lcs_d66
