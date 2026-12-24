#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_lis_reconstruct_d1224 {
struct LisSeq {
    std::vector<int> indices;
    std::vector<std::int64_t> values;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "lis_reconstruct_d1224";
    int version = 1;
};
} // namespace codes_lis_reconstruct_d1224
