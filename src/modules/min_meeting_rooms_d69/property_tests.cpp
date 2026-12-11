#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_meeting_rooms_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70020002ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 20ULL);
    std::vector<int> starts(n, 0);
    std::vector<int> ends(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int s = static_cast<int>(state % 25ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int len = 1 + static_cast<int>(state % 5ULL);
        starts[i] = s;
        ends[i] = s + len;
    }
    const MeetingLoad fast = min_meeting_rooms(starts, ends);
    const int slow = min_meeting_rooms_bruteforce(starts, ends);
    assert(fast.rooms == slow);
    if (n > 0U) {
        assert(fast.rooms >= 1);
        assert(fast.rooms <= static_cast<int>(n));
        bool peak_is_start = false;
        for (std::size_t i = 0; i < n; ++i) {
            if (starts[i] == fast.peak_time) peak_is_start = true;
        }
        assert(peak_is_start);
    }
}
    return 0;
}
