#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_next_permutation_lex_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<int> mine = {1, 2, 3, 4};
std::vector<int> theirs = {1, 2, 3, 4};
int visited = 1;
for (int step = 0; step < 40; ++step) {
    const PermutationStep measured = next_permutation_lex(mine);
    const bool expected = next_permutation_reference(theirs);
    assert(measured.advanced == expected);
    assert(mine == theirs);
    if (!measured.advanced) break;
    ++visited;
}
assert(visited == 24);
std::uint64_t state = 24681357ULL;
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 6ULL);
    std::vector<int> a(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        a[i] = static_cast<int>(state % 4ULL);
    }
    std::vector<int> b = a;
    const PermutationStep measured = next_permutation_lex(a);
    const bool expected = next_permutation_reference(b);
    assert(measured.advanced == expected);
    assert(a == b);
}
    return 0;
}
