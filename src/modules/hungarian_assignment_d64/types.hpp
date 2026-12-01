#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_hungarian_assignment_d64 {
struct AssignmentResult {
    std::int64_t cost;
    std::vector<int> assignment;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "hungarian_assignment_d64";
    int version = 1;
};
} // namespace codes_hungarian_assignment_d64
