#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_crt_general_d61 {
struct CrtSolution {
    bool exists;
    std::int64_t residue;
    std::int64_t modulus;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "crt_general_d61";
    int version = 1;
};
} // namespace codes_crt_general_d61
