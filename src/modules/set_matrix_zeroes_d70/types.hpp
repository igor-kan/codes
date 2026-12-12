#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_set_matrix_zeroes_d70 {
struct MatrixZeroReport {
    std::size_t rows;
    std::size_t cols;
    bool had_zero;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "set_matrix_zeroes_d70";
    int version = 1;
};
} // namespace codes_set_matrix_zeroes_d70
