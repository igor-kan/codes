#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_mo_distinct_d1223 {
struct MoQuery {
    int l;
    int r;
    int id;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "mo_distinct_d1223";
    int version = 1;
};
} // namespace codes_mo_distinct_d1223
