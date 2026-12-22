#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_stable_marriage_d72 {
struct StableMarriageReport {
    std::vector<int> man_partner;
    std::vector<int> woman_partner;
    bool matched;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "stable_marriage_d72";
    int version = 1;
};
} // namespace codes_stable_marriage_d72
