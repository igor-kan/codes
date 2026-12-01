#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_fenwick_2d_rect_sum_d64 {
struct Fenwick2D {
    int rows;
    int cols;
    std::vector<std::int64_t> tree;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "fenwick_2d_rect_sum_d64";
    int version = 1;
};
} // namespace codes_fenwick_2d_rect_sum_d64
