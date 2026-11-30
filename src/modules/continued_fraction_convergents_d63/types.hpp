#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_continued_fraction_convergents_d63 {
struct Convergent {
    std::int64_t numerator;
    std::int64_t denominator;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "continued_fraction_convergents_d63";
    int version = 1;
};
} // namespace codes_continued_fraction_convergents_d63
