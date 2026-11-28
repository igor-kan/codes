#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_skew_heap_meld_d61 {
struct SkewNode {
    std::int64_t key;
    int left;
    int right;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "skew_heap_meld_d61";
    int version = 1;
};
} // namespace codes_skew_heap_meld_d61
