#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_myers_diff_d62 {
struct DiffOp {
    char kind;
    int a_pos;
    int b_pos;
    char ch;
};

struct DiffStats {
    int edits;
    int distance;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "myers_diff_d62";
    int version = 1;
};
} // namespace codes_myers_diff_d62
