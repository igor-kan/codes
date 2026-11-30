#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sqrt_decomposition_range_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 99;
    for (int trial = 0; trial < 20; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int n = 1 + static_cast<int>(state % 40);
        std::vector<std::int64_t> base(static_cast<std::size_t>(n), 0);
        std::vector<std::int64_t> brute(static_cast<std::size_t>(n), 0);
        for (int i = 0; i < n; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            base[static_cast<std::size_t>(i)] = static_cast<std::int64_t>(state % 21) - 10;
            brute[static_cast<std::size_t>(i)] = base[static_cast<std::size_t>(i)];
        }
        SqrtDecomposition sd(base);
        for (int step = 0; step < 60; ++step) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int a = static_cast<int>(state % static_cast<std::uint64_t>(n));
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int b = static_cast<int>(state % static_cast<std::uint64_t>(n));
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::int64_t delta = static_cast<std::int64_t>(state % 9) - 4;
            const int lo = a < b ? a : b;
            const int hi = a < b ? b : a;
            if (step % 2 == 0) {
                sd.range_add(lo, hi, delta);
                for (int i = lo; i <= hi; ++i) {
                    brute[static_cast<std::size_t>(i)] += delta;
                }
            } else {
                std::int64_t expected = 0;
                for (int i = lo; i <= hi; ++i) {
                    expected += brute[static_cast<std::size_t>(i)];
                }
                assert(sd.range_sum(lo, hi) == expected);
            }
            const int probe = static_cast<int>(state % static_cast<std::uint64_t>(n));
            assert(sd.point_get(probe) == brute[static_cast<std::size_t>(probe)]);
        }
        std::int64_t total = 0;
        for (std::int64_t v : brute) total += v;
        assert(sd.range_sum(0, n - 1) == total);
    }
    return 0;
}
