#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_wildcard_matching_dp_d71 {
struct WildcardReport {
    bool matched;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "wildcard_matching_dp_d71";
    int version = 1;
};
} // namespace codes_wildcard_matching_dp_d71
