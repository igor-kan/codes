#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_insert_interval_merge_d73 {
struct Interval {
    long long start;
    long long end;
};

struct MergeReport {
    std::vector<Interval> intervals;
    int removed;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "insert_interval_merge_d73";
    int version = 1;
};
} // namespace codes_insert_interval_merge_d73
