#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_bipartite_cover_d1224 {
struct BipPair {
    int left;
    int right;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "bipartite_cover_d1224";
    int version = 1;
};
} // namespace codes_bipartite_cover_d1224
