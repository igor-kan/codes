#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kth_smallest_quickselect_d71;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 71010001ULL;
for (int trial = 0; trial < 240; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 33ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 41ULL) - 20;
    }
    if (n == 0U) {
        assert(!kth_smallest_quickselect(values, 0).valid);
        continue;
    }
    const std::size_t k = static_cast<std::size_t>(state % static_cast<std::uint64_t>(n));
    const KthSelectReport fast = kth_smallest_quickselect(values, k);
    const long long slow = kth_smallest_reference(values, k);
    assert(fast.valid);
    assert(fast.index == k);
    assert(fast.value == slow);
    assert(!kth_smallest_quickselect(values, n).valid);
}
    return 0;
}
