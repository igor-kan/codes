#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_tree_isomorphism_ahu_d65 {
struct TreeCanonical {
    std::string code;
    std::vector<int> centers;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "tree_isomorphism_ahu_d65";
    int version = 1;
};
} // namespace codes_tree_isomorphism_ahu_d65
