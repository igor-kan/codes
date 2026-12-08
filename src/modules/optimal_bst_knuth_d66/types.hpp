#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_optimal_bst_knuth_d66 {
struct ObstResult {
    long long cost;
    std::vector<int> optimal_parent;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "optimal_bst_knuth_d66";
    int version = 1;
};
} // namespace codes_optimal_bst_knuth_d66
