#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_a_star_grid_d61 {
struct GridPoint {
    int row;
    int col;
};

struct AStarResult {
    bool found;
    int cost;
    int expanded;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "a_star_grid_d61";
    int version = 1;
};
} // namespace codes_a_star_grid_d61
