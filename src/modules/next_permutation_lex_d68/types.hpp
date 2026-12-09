#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_next_permutation_lex_d68 {
struct PermutationStep {
    bool advanced;
    std::size_t pivot;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "next_permutation_lex_d68";
    int version = 1;
};
} // namespace codes_next_permutation_lex_d68
