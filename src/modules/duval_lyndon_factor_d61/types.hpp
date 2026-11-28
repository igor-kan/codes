#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_duval_lyndon_factor_d61 {
struct LyndonFactor {
    int start;
    int length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "duval_lyndon_factor_d61";
    int version = 1;
};
} // namespace codes_duval_lyndon_factor_d61
