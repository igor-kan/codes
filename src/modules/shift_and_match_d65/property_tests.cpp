#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_shift_and_match_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 192837465;
const char alphabet[3] = {'a', 'b', 'c'};
for (int trial = 0; trial < 80; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t text_len = static_cast<std::size_t>(state % 50ULL);
    std::string text;
    for (std::size_t i = 0; i < text_len; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(alphabet[state % 3ULL]);
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t pattern_len = 1 + static_cast<std::size_t>(state % 9ULL);
    std::string pattern;
    for (std::size_t i = 0; i < pattern_len; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        pattern.push_back(alphabet[state % 3ULL]);
    }
    std::vector<int> expected;
    if (pattern.size() <= text.size()) {
        for (std::size_t start = 0; start + pattern.size() <= text.size(); ++start) {
            bool same = true;
            for (std::size_t k = 0; k < pattern.size(); ++k) {
                if (text[start + k] != pattern[k]) {
                    same = false;
                    break;
                }
            }
            if (same) expected.push_back(static_cast<int>(start));
        }
    }
    assert(shift_and_search(build_shift_and(pattern), text) == expected);
}
    return 0;
}
