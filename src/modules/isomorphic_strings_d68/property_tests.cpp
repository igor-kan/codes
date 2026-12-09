#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_isomorphic_strings_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 90817263ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 20ULL);
    std::string a;
    std::string b;
    a.reserve(n);
    b.reserve(n);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        a.push_back(static_cast<char>('a' + static_cast<int>(state % 3ULL)));
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        b.push_back(static_cast<char>('a' + static_cast<int>(state % 3ULL)));
    }
    const bool fast = are_isomorphic(a, b).isomorphic;
    const bool slow = are_isomorphic_bruteforce(a, b);
    assert(fast == slow);
    assert(are_isomorphic(a, b).isomorphic == are_isomorphic(b, a).isomorphic);
}
    return 0;
}
