#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_nqueens_bitmask_d66 {
struct QueensBoard {
    std::vector<int> columns;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "nqueens_bitmask_d66";
    int version = 1;
};
} // namespace codes_nqueens_bitmask_d66
