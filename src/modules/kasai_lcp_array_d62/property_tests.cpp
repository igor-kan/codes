#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kasai_lcp_array_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<std::string> words = {
        "a", "aaaa", "abab", "mississippi", "abacabadabacaba", "zyxw", "banana"
    };
    for (const std::string& text : words) {
        auto rep = analyze_suffixes(text);
        const int n = static_cast<int>(text.size());
        assert(static_cast<int>(rep.suffixes.size()) == n);
        for (int i = 0; i < n; ++i) {
            assert(rep.suffixes[static_cast<std::size_t>(i)] >= 0);
            assert(rep.suffixes[static_cast<std::size_t>(i)] < n);
            assert(rep.ranks[static_cast<std::size_t>(rep.suffixes[static_cast<std::size_t>(i)])] == i);
        }
        for (int i = 1; i < n; ++i) {
            const int x = rep.suffixes[static_cast<std::size_t>(i - 1)];
            const int y = rep.suffixes[static_cast<std::size_t>(i)];
            const int direct = lcp_of_suffixes(text, x, y);
            assert(direct == rep.lcp[static_cast<std::size_t>(i - 1)]);
            assert(text.compare(static_cast<std::size_t>(x), std::string::npos,
                                text, static_cast<std::size_t>(y), std::string::npos) < 0);
        }
        std::int64_t sum = 0;
        for (int v : rep.lcp) {
            assert(v >= 0);
            sum += v;
        }
        assert(sum == rep.lcp_sum);
        assert(sum <= static_cast<std::int64_t>(n) * (n - 1) / 2);
    }
    return 0;
}
