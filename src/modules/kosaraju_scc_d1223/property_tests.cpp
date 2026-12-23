#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kosaraju_scc_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<DirEdge> es = {{0,1},{1,2},{2,3},{3,1},{2,4}};
    auto r = kosaraju_scc(5, es);
    for (const auto& e : es) assert(r.comp[e.u] <= r.comp[e.v]);
    return 0;
}
