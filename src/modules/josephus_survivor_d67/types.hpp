#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_josephus_survivor_d67 {
struct JosephusResult {
    int survivor;
    int count;
    int step;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "josephus_survivor_d67";
    int version = 1;
};
} // namespace codes_josephus_survivor_d67
