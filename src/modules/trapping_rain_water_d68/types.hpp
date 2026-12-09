#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_trapping_rain_water_d68 {
struct RainWaterReport {
    long long trapped;
    std::size_t columns;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "trapping_rain_water_d68";
    int version = 1;
};
} // namespace codes_trapping_rain_water_d68
