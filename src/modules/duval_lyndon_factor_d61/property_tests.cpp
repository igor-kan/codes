#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_duval_lyndon_factor_d61;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::string s = "ababbacaba";
    auto fs = duval_factorize(s);
    std::string rebuilt;
    for (std::size_t i = 0; i < fs.size(); ++i) {
        assert(is_lyndon_word(s, fs[i].start, fs[i].length));
        rebuilt += s.substr(static_cast<std::size_t>(fs[i].start), static_cast<std::size_t>(fs[i].length));
    }
    assert(rebuilt == s);
    for (std::size_t i = 1; i < fs.size(); ++i) {
        std::string prev = s.substr(static_cast<std::size_t>(fs[i - 1].start), static_cast<std::size_t>(fs[i - 1].length));
        std::string cur = s.substr(static_cast<std::size_t>(fs[i].start), static_cast<std::size_t>(fs[i].length));
        assert(!(prev < cur));
    }
    return 0;
}
