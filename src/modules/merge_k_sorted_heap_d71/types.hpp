#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_merge_k_sorted_heap_d71 {
struct MergeHeapReport {
    std::vector<int> merged;
    std::size_t lists;
    std::size_t total;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "merge_k_sorted_heap_d71";
    int version = 1;
};
} // namespace codes_merge_k_sorted_heap_d71
