#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_treap_implicit_d1223 {
struct TreapNode {
    std::int64_t val;
    std::int64_t sum;
    std::uint64_t prio;
    int sz;
    int l;
    int r;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "treap_implicit_d1223";
    int version = 1;
};
} // namespace codes_treap_implicit_d1223
