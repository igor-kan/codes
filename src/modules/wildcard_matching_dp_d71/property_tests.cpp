#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_wildcard_matching_dp_d71;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 71030003ULL;
const char* alphabet = "ab";
const char* pattern_alphabet = "ab?*";
for (int trial = 0; trial < 240; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 11ULL);
    std::string text;
    text.reserve(n);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(alphabet[state % 2ULL]);
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t m = static_cast<std::size_t>(state % 9ULL);
    std::string pattern;
    pattern.reserve(m);
    for (std::size_t j = 0; j < m; ++j) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        pattern.push_back(pattern_alphabet[state % 4ULL]);
    }
    const WildcardReport fast = wildcard_match(text, pattern);
    const bool slow = wildcard_match_reference(text, pattern);
    assert(fast.matched == slow);
    assert(fast.length == n);
    if (!pattern.empty() && pattern.find_first_not_of('*') == std::string::npos) {
        assert(fast.matched);
    }
}
    return 0;
}
