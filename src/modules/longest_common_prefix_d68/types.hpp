#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_longest_common_prefix_d68 {
struct PrefixReport {
    std::size_t length;
    std::size_t words;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "longest_common_prefix_d68";
    int version = 1;
};
} // namespace codes_longest_common_prefix_d68
