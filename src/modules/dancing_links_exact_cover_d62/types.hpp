#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_dancing_links_exact_cover_d62 {
struct DlxNode {
    int left;
    int right;
    int up;
    int down;
    int col;
    int row;
};

struct DlxState {
    std::vector<DlxNode> nodes;
    std::vector<int> col_count;
    std::vector<int> chosen;
    std::vector<std::vector<int>> solutions;
    int limit = 0;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "dancing_links_exact_cover_d62";
    int version = 1;
};
} // namespace codes_dancing_links_exact_cover_d62
