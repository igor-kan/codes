#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_prufer_tree_codec_d65 {
struct PruferTree {
    int vertex_count;
    std::vector<std::pair<int, int>> edges;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "prufer_tree_codec_d65";
    int version = 1;
};
} // namespace codes_prufer_tree_codec_d65
