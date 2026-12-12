#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_container_most_water_d70;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70010001ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 41ULL);
    std::vector<int> heights(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        heights[i] = static_cast<int>(state % 31ULL);
    }
    const ContainerReport fast = max_water_container(heights);
    const long long slow = max_water_bruteforce(heights);
    assert(fast.area == slow);
    assert(fast.area >= 0);
    if (n >= 2U) {
        assert(fast.left < fast.right);
        assert(fast.right < n);
        const long long height = std::min(heights[fast.left], heights[fast.right]);
        assert(height * static_cast<long long>(fast.right - fast.left) == fast.area);
    } else {
        assert(fast.left == 0 && fast.right == 0);
    }
}
    return 0;
}
