#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kadane_max_subarray_d67;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 20240607ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 25ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 21ULL) - 10;
    }
    const KadaneResult measured = kadane_max_subarray(values);
    assert(measured.best_sum == kadane_bruteforce(values));
    if (n == 0) {
        assert(measured.start == -1 && measured.end == -1);
        continue;
    }
    assert(measured.start >= 0 && measured.start <= measured.end);
    assert(measured.end < static_cast<long long>(n));
    long long segment = 0;
    for (long long i = measured.start; i <= measured.end; ++i) {
        segment += values[static_cast<std::size_t>(i)];
    }
    assert(segment == measured.best_sum);
}
    return 0;
}
