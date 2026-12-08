#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hirschberg_lcs_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 123456789ULL;
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t alen = static_cast<std::size_t>(state % 14ULL);
    std::string a;
    for (std::size_t i = 0; i < alen; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        a.push_back(static_cast<char>('a' + static_cast<int>(state % 3ULL)));
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t blen = static_cast<std::size_t>(state % 14ULL);
    std::string b;
    for (std::size_t i = 0; i < blen; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        b.push_back(static_cast<char>('a' + static_cast<int>(state % 3ULL)));
    }
    const LcsResult got = hirschberg_lcs(a, b);
    assert(got.length == lcs_dp_length(a, b));
    assert(got.sequence.size() == got.length);
    auto is_subsequence = [](const std::string& needle, const std::string& haystack) {
        std::size_t matched = 0;
        for (char c : haystack) {
            if (matched < needle.size() && needle[matched] == c) ++matched;
        }
        return matched == needle.size();
    };
    assert(is_subsequence(got.sequence, a));
    assert(is_subsequence(got.sequence, b));
}
    return 0;
}
