#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_majority_vote_boyer_moore_d67 {
struct MajorityResult {
    int value;
    std::size_t count;
    bool has_majority;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "majority_vote_boyer_moore_d67";
    int version = 1;
};
} // namespace codes_majority_vote_boyer_moore_d67
