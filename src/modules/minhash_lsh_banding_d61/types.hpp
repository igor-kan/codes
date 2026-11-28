#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_minhash_lsh_banding_d61 {
struct MinHashConfig {
    int permutations;
    int bands;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "minhash_lsh_banding_d61";
    int version = 1;
};
} // namespace codes_minhash_lsh_banding_d61
