#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_stable_marriage_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72060006ULL;
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 6ULL) + 1;
    std::vector<std::vector<int>> men(static_cast<std::size_t>(n), std::vector<int>(static_cast<std::size_t>(n), 0));
    std::vector<std::vector<int>> women(static_cast<std::size_t>(n), std::vector<int>(static_cast<std::size_t>(n), 0));
    for (int person = 0; person < n; ++person) {
        for (int pos = 0; pos < n; ++pos) {
            men[static_cast<std::size_t>(person)][static_cast<std::size_t>(pos)] = pos;
            women[static_cast<std::size_t>(person)][static_cast<std::size_t>(pos)] = pos;
        }
        for (int pos = n - 1; pos > 0; --pos) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int swap_idx = static_cast<int>(state % static_cast<std::uint64_t>(pos + 1));
            std::swap(men[static_cast<std::size_t>(person)][static_cast<std::size_t>(pos)],
                      men[static_cast<std::size_t>(person)][static_cast<std::size_t>(swap_idx)]);
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int swap_w = static_cast<int>(state % static_cast<std::uint64_t>(pos + 1));
            std::swap(women[static_cast<std::size_t>(person)][static_cast<std::size_t>(pos)],
                      women[static_cast<std::size_t>(person)][static_cast<std::size_t>(swap_w)]);
        }
    }
    const StableMarriageReport report = stable_marriage(men, women);
    assert(report.matched);
    assert(stable_marriage_is_stable(report, men, women));
    std::vector<int> used(static_cast<std::size_t>(n), 0);
    for (int m = 0; m < n; ++m) {
        const int w = report.man_partner[static_cast<std::size_t>(m)];
        assert(w >= 0 && w < n);
        assert(used[static_cast<std::size_t>(w)] == 0);
        used[static_cast<std::size_t>(w)] = 1;
    }
}
    return 0;
}
