#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_merge_k_sorted_heap_d71;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 71040004ULL;
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t k = static_cast<std::size_t>(state % 7ULL);
    std::vector<std::vector<int>> lists(k);
    std::size_t expected_total = 0;
    for (std::size_t i = 0; i < k; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t len = static_cast<std::size_t>(state % 8ULL);
        lists[i].reserve(len);
        int value = static_cast<int>(state % 11ULL) - 5;
        for (std::size_t j = 0; j < len; ++j) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            value += static_cast<int>(state % 4ULL);
            lists[i].push_back(value);
        }
        expected_total += len;
    }
    const MergeHeapReport fast = merge_k_sorted(lists);
    const std::vector<int> slow = merge_k_sorted_bruteforce(lists);
    assert(fast.lists == k);
    assert(fast.total == expected_total);
    assert(fast.merged.size() == expected_total);
    assert(fast.merged == slow);
    for (std::size_t i = 1; i < fast.merged.size(); ++i) {
        assert(fast.merged[i - 1U] <= fast.merged[i]);
    }
}
    return 0;
}
