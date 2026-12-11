#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_lps_subsequence_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70030003ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 13ULL);
    std::string text;
    text.reserve(n);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(static_cast<char>('a' + static_cast<int>(state % 3ULL)));
    }
    const LpsReport fast = longest_palindromic_subsequence(text);
    const std::size_t slow = lps_via_reverse_lcs(text);
    assert(fast.text_length == n);
    assert(fast.length == slow);
    assert(fast.length <= n);
}
    return 0;
}
