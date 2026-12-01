#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_gaussian_elimination_gf_d64 {
struct LinearSolution {
    int rank;
    bool consistent;
    std::vector<std::int64_t> solution;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "gaussian_elimination_gf_d64";
    int version = 1;
};
} // namespace codes_gaussian_elimination_gf_d64
