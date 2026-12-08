#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_josephus_survivor_d67;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int n = 1; n <= 60; ++n) {
    for (int k = 1; k <= 10; ++k) {
        const JosephusResult fast = josephus_survivor(n, k);
        const JosephusResult slow = josephus_simulate(n, k);
        assert(fast.survivor == slow.survivor);
        assert(fast.survivor >= 0 && fast.survivor < n);
        assert(fast.count == n && fast.step == k);
    }
}
std::uint64_t state = 27182818ULL;
for (int trial = 0; trial < 80; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 40ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int k = 1 + static_cast<int>(state % 15ULL);
    assert(josephus_survivor(n, k).survivor == josephus_simulate(n, k).survivor);
}
    return 0;
}
