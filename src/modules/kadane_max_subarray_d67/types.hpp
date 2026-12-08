#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kadane_max_subarray_d67 {
struct KadaneResult {
    long long best_sum;
    long long start;
    long long end;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kadane_max_subarray_d67";
    int version = 1;
};
} // namespace codes_kadane_max_subarray_d67
