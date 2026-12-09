#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_trapping_rain_water_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 20250168ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 30ULL);
    std::vector<int> heights(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        heights[i] = static_cast<int>(state % 15ULL);
    }
    const RainWaterReport fast = trap_rain_water(heights);
    const long long slow = trap_rain_water_bruteforce(heights);
    assert(fast.trapped == slow);
    assert(fast.trapped >= 0);
    assert(fast.columns == n);
}
    return 0;
}
