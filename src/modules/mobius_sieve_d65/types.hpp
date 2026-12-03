#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_mobius_sieve_d65 {
struct MobiusTable {
    std::vector<int> mu;
    std::vector<long long> prefix;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "mobius_sieve_d65";
    int version = 1;
};
} // namespace codes_mobius_sieve_d65
