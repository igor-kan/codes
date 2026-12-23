#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_max_points_on_line_d73 {
struct PointI {
    long long x;
    long long y;
};

struct CollinearReport {
    int max_points;
    bool valid;
    std::size_t total;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "max_points_on_line_d73";
    int version = 1;
};
} // namespace codes_max_points_on_line_d73
