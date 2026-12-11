#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_min_meeting_rooms_d69 {
struct MeetingLoad {
    int rooms;
    int peak_time;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "min_meeting_rooms_d69";
    int version = 1;
};
} // namespace codes_min_meeting_rooms_d69
