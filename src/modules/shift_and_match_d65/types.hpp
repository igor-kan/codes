#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_shift_and_match_d65 {
struct ShiftAndPattern {
    std::string pattern;
    std::array<std::uint64_t, 256> masks;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "shift_and_match_d65";
    int version = 1;
};
} // namespace codes_shift_and_match_d65
