#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hungarian_assignment_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 31415;
for (int trial = 0; trial < 25; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 6);
    std::vector<std::vector<std::int64_t>> cost(
        static_cast<std::size_t>(n),
        std::vector<std::int64_t>(static_cast<std::size_t>(n), 0));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            cost[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] =
                static_cast<std::int64_t>(state % 30);
        }
    }
    const AssignmentResult res = hungarian_solve(cost);
    assert(res.cost == brute_assignment_cost(cost));
    std::vector<char> seen(static_cast<std::size_t>(n), 0);
    std::int64_t sum = 0;
    for (int i = 0; i < n; ++i) {
        const int col = res.assignment[static_cast<std::size_t>(i)];
        assert(col >= 0 && col < n);
        assert(seen[static_cast<std::size_t>(col)] == 0);
        seen[static_cast<std::size_t>(col)] = 1;
        sum += cost[static_cast<std::size_t>(i)][static_cast<std::size_t>(col)];
    }
    assert(sum == res.cost);
}
    return 0;
}
