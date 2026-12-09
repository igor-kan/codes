#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_longest_common_prefix_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 40404040ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t count = static_cast<std::size_t>(state % 6ULL);
    std::vector<std::string> words(count);
    for (std::size_t i = 0; i < count; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t len = static_cast<std::size_t>(state % 5ULL);
        std::string word;
        for (std::size_t k = 0; k < len; ++k) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            word.push_back(static_cast<char>('a' + static_cast<int>(state % 2ULL)));
        }
        words[i] = word;
    }
    const std::string prefix = longest_common_prefix(words);
    const std::size_t length = longest_common_prefix_length(words);
    assert(prefix.size() == length);
    for (std::size_t i = 0; i < words.size(); ++i) {
        assert(words[i].compare(0U, length, prefix) == 0);
    }
    if (!words.empty()) {
        assert(prefix.size() <= words[0].size());
    } else {
        assert(prefix.empty());
    }
}
    return 0;
}
