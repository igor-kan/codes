#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_run_length_encode_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 60606060ULL;
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 40ULL);
    std::string text;
    text.reserve(n);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(static_cast<char>('a' + static_cast<int>(state % 3ULL)));
    }
    const std::string encoded = run_length_encode(text);
    assert(run_length_decode(encoded) == text);
    const RunLengthReport stats = run_length_stats(text);
    assert(stats.length == text.size());
    std::size_t manual = 0;
    std::size_t i = 0;
    while (i < text.size()) {
        std::size_t j = i + 1;
        while (j < text.size() && text[j] == text[i]) {
            ++j;
        }
        ++manual;
        i = j;
    }
    assert(stats.runs == manual);
}
    return 0;
}
