#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_matrix_chain_order_d61 {
struct ChainDims {
    std::vector<std::int64_t> d;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "matrix_chain_order_d61";
    int version = 1;
};
} // namespace codes_matrix_chain_order_d61
