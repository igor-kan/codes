#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_bsgs_discrete_log_d63 {
struct DiscreteLogResult {
    bool found;
    std::int64_t exponent;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "bsgs_discrete_log_d63";
    int version = 1;
};
} // namespace codes_bsgs_discrete_log_d63
