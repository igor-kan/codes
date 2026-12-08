#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_romberg_integration_d66 {
typedef double (*RombergFunction)(double);
struct RombergResult {
    double value;
    int levels;
    double error_estimate;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "romberg_integration_d66";
    int version = 1;
};
} // namespace codes_romberg_integration_d66
