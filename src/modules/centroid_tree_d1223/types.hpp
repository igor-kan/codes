#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_centroid_tree_d1223 {
struct CentroidForest {
    int root;
    std::vector<int> parent;
    int max_depth;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "centroid_tree_d1223";
    int version = 1;
};
} // namespace codes_centroid_tree_d1223
