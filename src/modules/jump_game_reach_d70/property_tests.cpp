#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_jump_game_reach_d70;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70030003ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 31ULL);
    std::vector<int> jumps(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        jumps[i] = static_cast<int>(state % 5ULL);
    }
    const JumpReport fast = can_jump_greedy(jumps);
    const bool slow = can_jump_bruteforce(jumps);
    assert(fast.length == n);
    assert(fast.reachable == slow);
    if (n == 0U) {
        assert(!fast.reachable && fast.reach == 0U);
    } else {
        assert(fast.reach < n);
        if (fast.reachable) assert(fast.reach == n - 1U);
    }
}
    return 0;
}
