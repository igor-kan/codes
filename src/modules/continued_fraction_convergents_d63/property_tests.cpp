#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_continued_fraction_convergents_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 7;
    for (int trial = 0; trial < 60; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::int64_t a = static_cast<std::int64_t>(state % 100000) + 1;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::int64_t b = static_cast<std::int64_t>(state % 100000) + 1;
        auto conv = continued_fraction_convergents(a, b);
        assert(!conv.empty());
        std::int64_t g = a;
        std::int64_t h = b;
        while (h != 0) {
            const std::int64_t t = g % h;
            g = h;
            h = t;
        }
        assert(conv.back().numerator == a / g);
        assert(conv.back().denominator == b / g);
        for (const Convergent& c : conv) {
            assert(c.denominator > 0);
            std::int64_t x = c.numerator < 0 ? -c.numerator : c.numerator;
            std::int64_t y = c.denominator;
            while (y != 0) {
                const std::int64_t t = x % y;
                x = y;
                y = t;
            }
            assert(x == 1);
        }
        for (std::size_t i = 1; i < conv.size(); ++i) {
            const std::int64_t det = conv[i].numerator * conv[i - 1].denominator -
                                     conv[i - 1].numerator * conv[i].denominator;
            assert(det == 1 || det == -1);
            assert(conv[i].denominator >= conv[i - 1].denominator);
        }
        auto terms = continued_fraction_terms(a, b);
        for (std::size_t i = 0; i < terms.size(); ++i) {
            Convergent c = convergent_from_terms(terms, i);
            assert(c.numerator == conv[i].numerator);
            assert(c.denominator == conv[i].denominator);
        }
    }
    return 0;
}
