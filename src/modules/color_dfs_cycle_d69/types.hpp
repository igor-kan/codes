#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_color_dfs_cycle_d69 {
struct CycleReport {
    bool has_cycle;
    std::size_t nodes;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "color_dfs_cycle_d69";
    int version = 1;
};
} // namespace codes_color_dfs_cycle_d69
