#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_cartesian_min_tree_d1223 {
struct CartNode {
    int left;
    int right;
    int parent;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "cartesian_min_tree_d1223";
    int version = 1;
};
} // namespace codes_cartesian_min_tree_d1223
