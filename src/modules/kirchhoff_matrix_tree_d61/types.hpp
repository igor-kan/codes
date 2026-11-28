#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kirchhoff_matrix_tree_d61 {
struct MatrixTreeResult {
    std::int64_t spanning_trees;
    int vertices;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kirchhoff_matrix_tree_d61";
    int version = 1;
};
} // namespace codes_kirchhoff_matrix_tree_d61
