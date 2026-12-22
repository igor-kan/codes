#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_berlekamp_massey_recurrence_d72 {
struct RecurrenceReport {
    std::vector<std::int64_t> coefficients;
    int order;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "berlekamp_massey_recurrence_d72";
    int version = 1;
};
} // namespace codes_berlekamp_massey_recurrence_d72
