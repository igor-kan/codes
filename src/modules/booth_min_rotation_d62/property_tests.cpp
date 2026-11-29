#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_booth_min_rotation_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<std::string> cases = {
        "banana", "mississippi", "abab", "baab", "zxyzzx", "aabaaab", "abacabadabacaba"
    };
    for (const std::string& s : cases) {
        const std::string best = min_rotation(s);
        assert(best.size() == s.size());
        const int off = min_rotation_offset(s);
        assert(off >= 0 && off < static_cast<int>(s.size()));
        assert(rotate_left(s, off) == best);
        for (std::size_t r = 0; r < s.size(); ++r) {
            const std::string cand = rotate_left(s, static_cast<int>(r));
            assert(!(cand < best));
        }
        assert(min_rotation(best) == best);
        int best_count = 0;
        for (std::size_t r = 0; r < s.size(); ++r) {
            if (rotate_left(s, static_cast<int>(r)) == best) best_count += 1;
        }
        assert(best_count >= 1);
    }
    return 0;
}
