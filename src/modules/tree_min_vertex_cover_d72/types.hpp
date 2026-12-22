#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_tree_min_vertex_cover_d72 {
struct TreeCoverReport {
    int min_cover;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "tree_min_vertex_cover_d72";
    int version = 1;
};
} // namespace codes_tree_min_vertex_cover_d72
