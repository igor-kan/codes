#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kth_smallest_quickselect_d71 {
struct KthSelectReport {
    long long value;
    std::size_t index;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kth_smallest_quickselect_d71";
    int version = 1;
};
} // namespace codes_kth_smallest_quickselect_d71
