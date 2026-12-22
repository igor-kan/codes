#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_boruvka_mst_d72 {
struct BmstEdge {
    int u;
    int v;
    std::int64_t w;
};

struct BoruvkaReport {
    std::int64_t total_weight;
    int edges_used;
    bool connected;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "boruvka_mst_d72";
    int version = 1;
};
} // namespace codes_boruvka_mst_d72
