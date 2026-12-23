#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_max_points_on_line_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73050005ULL;
for (int trial = 0; trial < 150; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = 1U + static_cast<std::size_t>(state % 13ULL);
    std::vector<PointI> points;
    points.reserve(n);
    for (std::size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const long long x = static_cast<long long>(state % 9ULL) - 4LL;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const long long y = static_cast<long long>(state % 9ULL) - 4LL;
        points.push_back(PointI{x, y});
    }
    const CollinearReport fast = max_collinear_points(points);
    const int slow = max_collinear_points_bruteforce(points);
    assert(fast.valid && fast.total == n);
    assert(fast.max_points == slow);
    assert(fast.max_points >= 1 && fast.max_points <= static_cast<int>(n));
}
    return 0;
}
