#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_gas_station_circuit_d71 {
struct GasStationReport {
    long long start;
    bool feasible;
    long long total_surplus;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "gas_station_circuit_d71";
    int version = 1;
};
} // namespace codes_gas_station_circuit_d71
