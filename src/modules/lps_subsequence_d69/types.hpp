#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_lps_subsequence_d69 {
struct LpsReport {
    std::size_t length;
    std::size_t text_length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "lps_subsequence_d69";
    int version = 1;
};
} // namespace codes_lps_subsequence_d69
