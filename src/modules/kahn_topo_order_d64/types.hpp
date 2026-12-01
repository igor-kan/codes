#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kahn_topo_order_d64 {
struct TopoResult {
    bool acyclic;
    std::vector<int> order;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kahn_topo_order_d64";
    int version = 1;
};
} // namespace codes_kahn_topo_order_d64
