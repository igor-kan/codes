#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_segment_tree_beats_d61 {
struct BeatsRange {
    int l;
    int r;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "segment_tree_beats_d61";
    int version = 1;
};
} // namespace codes_segment_tree_beats_d61
