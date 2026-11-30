#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_sqrt_decomposition_range_d63 {
struct BlockSummary {
    int block_index;
    std::int64_t sum;
    std::int64_t lazy;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "sqrt_decomposition_range_d63";
    int version = 1;
};
} // namespace codes_sqrt_decomposition_range_d63
