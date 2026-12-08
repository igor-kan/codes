#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_rk4_ode_integrator_d66 {
typedef double (*OdeRightHandSide)(double, double);
struct OdeResult {
    std::vector<double> times;
    std::vector<double> values;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "rk4_ode_integrator_d66";
    int version = 1;
};
} // namespace codes_rk4_ode_integrator_d66
