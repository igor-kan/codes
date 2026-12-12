#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_jump_game_reach_d70 {

JumpReport can_jump_greedy(const std::vector<int>& jumps) {
    JumpReport report{false, 0, jumps.size()};
    if (jumps.empty()) return report;
    const std::size_t target = jumps.size() - 1U;
    std::size_t reach = 0;
    for (std::size_t i = 0; i < jumps.size(); ++i) {
        if (i > reach) break;
        const long long step = (jumps[i] > 0) ? static_cast<long long>(jumps[i]) : 0LL;
        long long candidate = static_cast<long long>(i) + step;
        if (candidate > static_cast<long long>(target)) candidate = static_cast<long long>(target);
        if (candidate > static_cast<long long>(reach)) reach = static_cast<std::size_t>(candidate);
        if (reach >= target) {
            report.reachable = true;
            break;
        }
    }
    report.reach = reach;
    return report;
}

bool can_jump_bruteforce(const std::vector<int>& jumps) {
    if (jumps.empty()) return false;
    const std::size_t n = jumps.size();
    std::vector<char> reached(n, 0);
    reached[0] = 1;
    for (std::size_t i = 0; i < n; ++i) {
        if (reached[i] == 0) continue;
        const std::size_t step = (jumps[i] > 0) ? static_cast<std::size_t>(jumps[i]) : 0U;
        const std::size_t limit = std::min(i + step, n - 1U);
        for (std::size_t j = i + 1U; j <= limit; ++j) reached[j] = 1;
    }
    return reached[n - 1U] != 0;
}

} // namespace codes_jump_game_reach_d70
