#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_aho_corasick_multi_match_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 24680;
const char alphabet[3] = {'a', 'b', 'c'};
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int pattern_total = 1 + static_cast<int>(state % 5);
    std::vector<std::string> patterns;
    AhoCorasick automaton;
    for (int p = 0; p < pattern_total; ++p) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t len = 1 + static_cast<std::size_t>(state % 3);
        std::string pattern;
        for (std::size_t k = 0; k < len; ++k) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            pattern.push_back(alphabet[state % 3]);
        }
        bool duplicate = false;
        for (const std::string& existing : patterns) {
            if (existing == pattern) {
                duplicate = true;
                break;
            }
        }
        if (duplicate) continue;
        patterns.push_back(pattern);
        automaton.add_pattern(pattern);
    }
    automaton.build();
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t text_len = static_cast<std::size_t>(state % 40);
    std::string text;
    for (std::size_t k = 0; k < text_len; ++k) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(alphabet[state % 3]);
    }
    const std::vector<AcMatch> got = automaton.search(text);
    assert(got.size() == ac_expected_matches(patterns, text));
    for (const AcMatch& m : got) {
        const std::string& pat = patterns[static_cast<std::size_t>(m.pattern)];
        assert(m.end_position + 1 >= static_cast<int>(pat.size()));
        const std::size_t start = static_cast<std::size_t>(m.end_position + 1) - pat.size();
        assert(text.compare(start, pat.size(), pat) == 0);
    }
}
    return 0;
}
