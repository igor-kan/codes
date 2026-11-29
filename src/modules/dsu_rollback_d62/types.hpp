#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_dsu_rollback_d62 {
struct RollbackChange {
    int child;
    int old_parent;
    int old_size;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "dsu_rollback_d62";
    int version = 1;
};
} // namespace codes_dsu_rollback_d62
