#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_dpll_sat_solver_d63 {
struct SatResult {
    bool satisfiable;
    std::vector<int> assignment;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "dpll_sat_solver_d63";
    int version = 1;
};
} // namespace codes_dpll_sat_solver_d63
