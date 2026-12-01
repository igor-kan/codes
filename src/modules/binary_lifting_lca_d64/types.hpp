#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_binary_lifting_lca_d64 {
struct LcaOracle {
    int n;
    int log;
    std::vector<int> depth;
    std::vector<std::vector<int>> up;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "binary_lifting_lca_d64";
    int version = 1;
};
} // namespace codes_binary_lifting_lca_d64
