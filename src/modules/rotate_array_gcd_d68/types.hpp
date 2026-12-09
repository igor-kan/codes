#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_rotate_array_gcd_d68 {
struct RotationReport {
    std::size_t applied;
    int shift;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "rotate_array_gcd_d68";
    int version = 1;
};
} // namespace codes_rotate_array_gcd_d68
