#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_largest_rectangle_histogram_d72 {
struct RectReport {
    std::int64_t area;
    int left;
    int right;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "largest_rectangle_histogram_d72";
    int version = 1;
};
} // namespace codes_largest_rectangle_histogram_d72
