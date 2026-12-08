#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_majority_vote_boyer_moore_d67;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 90210777ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 41ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 5ULL);
    }
    const MajorityResult measured = majority_element(values);
    const int expected = majority_element_bruteforce(values);
    if (expected < 0) {
        assert(!measured.has_majority);
    } else {
        assert(measured.has_majority);
        assert(measured.value == expected);
    }
    if (measured.has_majority) {
        assert(measured.count > values.size() / 2);
        std::size_t manual = 0;
        for (int x : values) {
            if (x == measured.value) ++manual;
        }
        assert(manual == measured.count);
    }
}
    return 0;
}
