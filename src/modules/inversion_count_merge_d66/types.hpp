#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_inversion_count_merge_d66 {
struct InversionResult {
    long long count;
    std::vector<int> sorted;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "inversion_count_merge_d66";
    int version = 1;
};
} // namespace codes_inversion_count_merge_d66
