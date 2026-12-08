#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_palindromic_substring_count_d67;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 55512345ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 25ULL);
    std::string text;
    text.reserve(n);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(static_cast<char>('a' + static_cast<int>(state % 3ULL)));
    }
    const PalindromeStats stats = count_palindromic_substrings(text);
    assert(stats.count == count_palindromic_bruteforce(text));
    assert(stats.count >= 0);
    if (n == 0) {
        assert(stats.longest_length == 0);
    } else {
        assert(stats.longest_length >= 1);
        assert(stats.longest_length <= static_cast<long long>(n));
    }
}
    return 0;
}
