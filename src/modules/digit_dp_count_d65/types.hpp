#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_digit_dp_count_d65 {
struct DigitDpMemo {
    long long memo[20][11][2];
    bool seen[20][11][2];
};

struct ModuleMeta {
    static constexpr const char* kSlug = "digit_dp_count_d65";
    int version = 1;
};
} // namespace codes_digit_dp_count_d65
