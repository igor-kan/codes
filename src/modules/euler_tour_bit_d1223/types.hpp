#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_euler_tour_bit_d1223 {
struct TreeWeight {
    int node;
    std::int64_t delta;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "euler_tour_bit_d1223";
    int version = 1;
};
} // namespace codes_euler_tour_bit_d1223
