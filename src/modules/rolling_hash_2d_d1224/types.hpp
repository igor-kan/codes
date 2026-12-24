#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_rolling_hash_2d_d1224 {
struct GridHashCfg {
    std::int64_t row_base;
    std::int64_t col_base;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "rolling_hash_2d_d1224";
    int version = 1;
};
} // namespace codes_rolling_hash_2d_d1224
