#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gaussian_elimination_gf_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    const std::int64_t mod = 1000000007;
std::uint64_t state = 55555;
for (int trial = 0; trial < 20; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 4);
    const int m = 1 + static_cast<int>(state % 4);
    std::vector<std::vector<std::int64_t>> a(
        static_cast<std::size_t>(n),
        std::vector<std::int64_t>(static_cast<std::size_t>(m), 0));
    std::vector<std::int64_t> truth(static_cast<std::size_t>(m), 0);
    for (int j = 0; j < m; ++j) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        truth[static_cast<std::size_t>(j)] = static_cast<std::int64_t>(state % 1000);
    }
    std::vector<std::int64_t> b(static_cast<std::size_t>(n), 0);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            a[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] =
                static_cast<std::int64_t>(state % 1000);
        }
        std::int64_t acc = 0;
        for (int j = 0; j < m; ++j) {
            acc = mod_normalize(acc + a[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)]
                                        * truth[static_cast<std::size_t>(j)], mod);
        }
        b[static_cast<std::size_t>(i)] = acc;
    }
    const LinearSolution res = solve_linear_mod(a, b, mod);
    assert(res.consistent);
    assert(res.rank <= n && res.rank <= m);
    for (int i = 0; i < n; ++i) {
        std::int64_t acc = 0;
        for (int j = 0; j < m; ++j) {
            acc = mod_normalize(acc + a[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)]
                                        * res.solution[static_cast<std::size_t>(j)], mod);
        }
        assert(acc == b[static_cast<std::size_t>(i)]);
    }
}
    return 0;
}
