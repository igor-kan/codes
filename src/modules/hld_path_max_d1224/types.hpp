#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_hld_path_max_d1224 {
struct HldEdge {
    int u;
    int v;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "hld_path_max_d1224";
    int version = 1;
};
} // namespace codes_hld_path_max_d1224
