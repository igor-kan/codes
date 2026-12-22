#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_largest_rectangle_histogram_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72020002ULL;
for (int trial = 0; trial < 240; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 41ULL);
    std::vector<int> heights(static_cast<std::size_t>(n), 0);
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        heights[static_cast<std::size_t>(i)] = static_cast<int>(state % 17ULL);
    }
    const RectReport fast = largest_rectangle_histogram(heights);
    const std::int64_t slow = largest_rectangle_reference(heights);
    assert(fast.area == slow);
    if (fast.area > 0) {
        assert(fast.left >= 0 && fast.right >= fast.left && fast.right < n);
        const int width = fast.right - fast.left + 1;
        int min_h = heights[static_cast<std::size_t>(fast.left)];
        for (int i = fast.left; i <= fast.right; ++i) {
            min_h = std::min(min_h, heights[static_cast<std::size_t>(i)]);
        }
        assert(static_cast<std::int64_t>(min_h) * static_cast<std::int64_t>(width) == fast.area);
    }
}
    return 0;
}
