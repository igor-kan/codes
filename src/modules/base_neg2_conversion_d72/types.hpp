#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_base_neg2_conversion_d72 {
struct NegBaseReport {
    std::string digits;
    bool valid;
};

struct ParsedNegBase {
    std::int64_t value;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "base_neg2_conversion_d72";
    int version = 1;
};
} // namespace codes_base_neg2_conversion_d72
