#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_knapsack_bounded_d1224 {
struct BoundedItem {
    int weight;
    std::int64_t value;
    int count;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "knapsack_bounded_d1224";
    int version = 1;
};
} // namespace codes_knapsack_bounded_d1224
