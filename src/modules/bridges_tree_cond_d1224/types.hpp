#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_bridges_tree_cond_d1224 {
struct GraphArc {
    int u;
    int v;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "bridges_tree_cond_d1224";
    int version = 1;
};
} // namespace codes_bridges_tree_cond_d1224
