#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_container_most_water_d70 {
struct ContainerReport {
    long long area;
    std::size_t left;
    std::size_t right;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "container_most_water_d70";
    int version = 1;
};
} // namespace codes_container_most_water_d70
