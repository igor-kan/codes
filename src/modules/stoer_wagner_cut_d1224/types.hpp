#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_stoer_wagner_cut_d1224 {
struct WEdgeSw {
    int u;
    int v;
    std::int64_t w;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "stoer_wagner_cut_d1224";
    int version = 1;
};
} // namespace codes_stoer_wagner_cut_d1224
