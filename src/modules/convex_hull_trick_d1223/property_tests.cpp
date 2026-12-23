#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_convex_hull_trick_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    ConvexHullTrick cht;
    std::vector<ChtLine> ls = {{4, 1}, {2, 5}, {0, 12}, {-3, 35}};
    for (auto l : ls) cht.add_line(l.m, l.b);
    for (std::int64_t x = 0; x <= 15; ++x) {
        std::int64_t brute = ls[0].eval(x);
        for (auto l : ls) brute = std::min(brute, l.eval(x));
        assert(cht.query_min(x) == brute);
    }
    return 0;
}
