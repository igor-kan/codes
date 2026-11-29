#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_booth_min_rotation_d62 {
struct RotationInfo {
    int offset;
    std::string text;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "booth_min_rotation_d62";
    int version = 1;
};
} // namespace codes_booth_min_rotation_d62
