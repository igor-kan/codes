#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_derangement_count_d73 {
struct DerangementReport {
    long long count;
    int n;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "derangement_count_d73";
    int version = 1;
};
} // namespace codes_derangement_count_d73
