#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kth_largest_minheap_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70050005ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = 1U + static_cast<std::size_t>(state % 30ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 41ULL) - 20;
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t k = 1U + static_cast<std::size_t>(state % n);
    const KthLargestReport fast = kth_largest(values, k);
    assert(fast.k == k);
    assert(fast.value == kth_largest_sorted(values, k));
    int minimum = values[0];
    int maximum = values[0];
    for (int value : values) {
        if (value < minimum) minimum = value;
        if (value > maximum) maximum = value;
    }
    assert(fast.value >= minimum && fast.value <= maximum);
}
    return 0;
}
