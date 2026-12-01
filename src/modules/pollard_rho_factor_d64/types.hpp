#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_pollard_rho_factor_d64 {
using U64 = std::uint64_t;

struct FactorResult {
    std::vector<U64> factors;
    bool complete;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "pollard_rho_factor_d64";
    int version = 1;
};
} // namespace codes_pollard_rho_factor_d64
