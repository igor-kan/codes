#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_counting_sort_stable_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70040004ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 41ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 10ULL);
    }
    const std::vector<int> expected = counting_sort_reference(values);
    const CountingSortReport measured = counting_sort_stable(values, 9);
    assert(measured.length == n);
    assert(measured.max_value == 9);
    assert(values == expected);
}
    return 0;
}
