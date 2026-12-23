#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kosaraju_scc_d1223 {
struct DirEdge {
    int u;
    int v;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kosaraju_scc_d1223";
    int version = 1;
};
} // namespace codes_kosaraju_scc_d1223
