#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_hirschberg_lcs_d66 {
struct LcsResult {
    std::string sequence;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "hirschberg_lcs_d66";
    int version = 1;
};
} // namespace codes_hirschberg_lcs_d66
