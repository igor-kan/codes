#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_median_sorted_arrays_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70010001ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t na = static_cast<std::size_t>(state % 17ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t nb = static_cast<std::size_t>(state % 17ULL);
    std::vector<int> a(na, 0);
    std::vector<int> b(nb, 0);
    int running = -20;
    for (std::size_t i = 0; i < na; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        running += static_cast<int>(state % 5ULL);
        a[i] = running;
    }
    running = -20;
    for (std::size_t i = 0; i < nb; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        running += static_cast<int>(state % 5ULL);
        b[i] = running;
    }
    const MedianReport fast = median_of_sorted(a, b);
    const double slow = median_of_sorted_merge(a, b);
    assert(fast.combined == na + nb);
    assert(std::fabs(fast.median - slow) < 1e-9);
}
    return 0;
}
