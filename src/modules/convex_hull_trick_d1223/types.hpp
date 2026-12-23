#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_convex_hull_trick_d1223 {
struct ChtLine {
    std::int64_t m;
    std::int64_t b;
    std::int64_t eval(std::int64_t x) const { return m * x + b; }
};

struct ModuleMeta {
    static constexpr const char* kSlug = "convex_hull_trick_d1223";
    int version = 1;
};
} // namespace codes_convex_hull_trick_d1223
