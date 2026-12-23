#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_insert_interval_merge_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73060006ULL;
for (int trial = 0; trial < 150; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 7ULL);
    std::vector<Interval> intervals;
    intervals.reserve(n);
    for (std::size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const long long a = static_cast<long long>(state % 21ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const long long b = static_cast<long long>(state % 21ULL);
        intervals.push_back(Interval{(a < b) ? a : b, (a < b) ? b : a});
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long a = static_cast<long long>(state % 21ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long b = static_cast<long long>(state % 21ULL);
    Interval added{(a < b) ? a : b, (a < b) ? b : a};
    const MergeReport fast = insert_and_merge_interval(intervals, added);
    std::vector<Interval> with_added = intervals;
    with_added.push_back(added);
    const MergeReport slow = merge_intervals_reference(with_added);
    assert(fast.valid == slow.valid);
    if (fast.valid) {
        assert(fast.intervals.size() == slow.intervals.size());
        for (std::size_t i = 0U; i < fast.intervals.size(); ++i) {
            assert(fast.intervals[i].start == slow.intervals[i].start);
            assert(fast.intervals[i].end == slow.intervals[i].end);
        }
        for (std::size_t i = 1U; i < fast.intervals.size(); ++i) {
            assert(fast.intervals[i - 1U].end < fast.intervals[i].start);
        }
    }
}
    return 0;
}
