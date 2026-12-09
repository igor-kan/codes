#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_isomorphic_strings_d68 {
struct IsomorphicReport {
    bool isomorphic;
    std::size_t conflicts;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "isomorphic_strings_d68";
    int version = 1;
};
} // namespace codes_isomorphic_strings_d68
