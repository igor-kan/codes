#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kcore_peeling_d72 {
struct KCoreReport {
    std::vector<int> core;
    int max_core;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kcore_peeling_d72";
    int version = 1;
};
} // namespace codes_kcore_peeling_d72
