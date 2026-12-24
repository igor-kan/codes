#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_interval_merge_d1224 {
struct Span {
    std::int64_t lo;
    std::int64_t hi;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "interval_merge_d1224";
    int version = 1;
};
} // namespace codes_interval_merge_d1224
