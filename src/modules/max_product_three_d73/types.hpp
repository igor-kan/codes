#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_max_product_three_d73 {
struct MaxProductReport {
    long long product;
    bool valid;
    std::size_t count;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "max_product_three_d73";
    int version = 1;
};
} // namespace codes_max_product_three_d73
