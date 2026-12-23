#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_derangement_count_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73040004ULL;
for (int trial = 0; trial < 160; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 13ULL);
    const DerangementReport fast = count_derangements(n);
    const long long slow = count_derangements_inclusion_exclusion(n);
    assert(fast.valid && fast.n == n);
    assert(fast.count == slow);
    assert(fast.count >= 0LL);
    if (n == 0) assert(fast.count == 1LL);
    if (n == 1) assert(fast.count == 0LL);
    if (n >= 2) {
        const DerangementReport prev = count_derangements(n - 1);
        const DerangementReport prev2 = count_derangements(n - 2);
        assert(fast.count == static_cast<long long>(n - 1) * (prev.count + prev2.count));
    }
}
    return 0;
}
