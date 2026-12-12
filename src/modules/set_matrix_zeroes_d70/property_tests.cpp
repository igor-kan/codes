#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_set_matrix_zeroes_d70;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70020002ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t rows = static_cast<std::size_t>(state % 6ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t cols = static_cast<std::size_t>(state % 6ULL);
    std::vector<std::vector<int>> matrix(rows, std::vector<int>(cols, 0));
    bool any_zero = false;
    for (std::size_t i = 0; i < rows; ++i) {
        for (std::size_t j = 0; j < cols; ++j) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            matrix[i][j] = static_cast<int>(state % 5ULL);
            if (matrix[i][j] == 0) any_zero = true;
        }
    }
    const std::vector<std::vector<int>> expected = zero_matrix_reference(matrix);
    const MatrixZeroReport report = zero_matrix_inplace(matrix);
    assert(report.rows == rows);
    assert(report.cols == cols);
    assert(report.had_zero == any_zero);
    assert(matrix == expected);
}
    return 0;
}
