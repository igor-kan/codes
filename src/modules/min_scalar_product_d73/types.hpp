#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_min_scalar_product_d73 {
struct ScalarProductReport {
    long long dot;
    bool valid;
    std::size_t size;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "min_scalar_product_d73";
    int version = 1;
};
} // namespace codes_min_scalar_product_d73
