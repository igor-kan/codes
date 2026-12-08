#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_inversion_count_merge_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 246802468ULL;
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 90ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 40ULL) - 20;
    }
    const InversionResult measured = count_inversions(values);
    assert(measured.count == inversion_count_bruteforce(values));
    std::vector<int> expected_sorted = values;
    for (std::size_t i = 1; i < expected_sorted.size(); ++i) {
        const int key = expected_sorted[i];
        std::size_t j = i;
        while (j > 0 && expected_sorted[j - 1] > key) {
            expected_sorted[j] = expected_sorted[j - 1];
            --j;
        }
        expected_sorted[j] = key;
    }
    assert(measured.sorted == expected_sorted);
    bool nondecreasing = true;
    for (std::size_t i = 1; i < measured.sorted.size(); ++i) {
        if (measured.sorted[i - 1] > measured.sorted[i]) nondecreasing = false;
    }
    assert(nondecreasing);
}
    return 0;
}
