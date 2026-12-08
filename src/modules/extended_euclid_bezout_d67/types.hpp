#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_extended_euclid_bezout_d67 {
struct BezoutIdentity {
    long long gcd;
    long long coefficient_a;
    long long coefficient_b;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "extended_euclid_bezout_d67";
    int version = 1;
};
} // namespace codes_extended_euclid_bezout_d67
