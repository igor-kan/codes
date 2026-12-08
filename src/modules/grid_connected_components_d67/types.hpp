#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_grid_connected_components_d67 {
struct GridComponents {
    int count;
    int largest;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "grid_connected_components_d67";
    int version = 1;
};
} // namespace codes_grid_connected_components_d67
