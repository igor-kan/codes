#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_jump_game_reach_d70 {
struct JumpReport {
    bool reachable;
    std::size_t reach;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "jump_game_reach_d70";
    int version = 1;
};
} // namespace codes_jump_game_reach_d70
