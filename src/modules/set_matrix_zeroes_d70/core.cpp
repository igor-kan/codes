#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_set_matrix_zeroes_d70 {

MatrixZeroReport zero_matrix_inplace(std::vector<std::vector<int>>& matrix) {
    MatrixZeroReport report{matrix.size(), 0, false};
    if (matrix.empty()) return report;
    const std::size_t rows = matrix.size();
    const std::size_t cols = matrix[0].size();
    report.cols = cols;
    for (const std::vector<int>& row : matrix) {
        if (row.size() != cols) return report;
    }
    if (cols == 0U) return report;
    for (std::size_t i = 0; i < rows; ++i) {
        for (std::size_t j = 0; j < cols; ++j) {
            if (matrix[i][j] == 0) report.had_zero = true;
        }
    }
    bool first_row_zero = false;
    bool first_col_zero = false;
    for (std::size_t j = 0; j < cols; ++j) {
        if (matrix[0][j] == 0) first_row_zero = true;
    }
    for (std::size_t i = 0; i < rows; ++i) {
        if (matrix[i][0] == 0) first_col_zero = true;
    }
    for (std::size_t i = 1; i < rows; ++i) {
        for (std::size_t j = 1; j < cols; ++j) {
            if (matrix[i][j] == 0) {
                matrix[i][0] = 0;
                matrix[0][j] = 0;
            }
        }
    }
    for (std::size_t i = 1; i < rows; ++i) {
        for (std::size_t j = 1; j < cols; ++j) {
            if (matrix[i][0] == 0 || matrix[0][j] == 0) matrix[i][j] = 0;
        }
    }
    if (first_row_zero) {
        for (std::size_t j = 0; j < cols; ++j) matrix[0][j] = 0;
    }
    if (first_col_zero) {
        for (std::size_t i = 0; i < rows; ++i) matrix[i][0] = 0;
    }
    return report;
}

std::vector<std::vector<int>> zero_matrix_reference(const std::vector<std::vector<int>>& matrix) {
    std::vector<std::vector<int>> out = matrix;
    if (matrix.empty()) return out;
    const std::size_t rows = matrix.size();
    const std::size_t cols = matrix[0].size();
    std::vector<char> zero_rows(rows, 0);
    std::vector<char> zero_cols(cols, 0);
    for (std::size_t i = 0; i < rows; ++i) {
        for (std::size_t j = 0; j < cols; ++j) {
            if (matrix[i][j] == 0) {
                zero_rows[i] = 1;
                zero_cols[j] = 1;
            }
        }
    }
    for (std::size_t i = 0; i < rows; ++i) {
        for (std::size_t j = 0; j < cols; ++j) {
            if (zero_rows[i] != 0 || zero_cols[j] != 0) out[i][j] = 0;
        }
    }
    return out;
}

} // namespace codes_set_matrix_zeroes_d70
