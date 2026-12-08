#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_gray_code_reflected_d67 {
struct GrayCodeResult {
    int bits;
    std::vector<std::uint32_t> codes;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "gray_code_reflected_d67";
    int version = 1;
};
} // namespace codes_gray_code_reflected_d67
