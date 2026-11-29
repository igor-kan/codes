#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dsu_rollback_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    const int n = 10;
    RollbackDsu dsu(n);
    std::vector<std::pair<int, int>> active;
    std::vector<int> snaps;
    std::vector<int> sizes;
    for (int step = 0; step < 40; ++step) {
        const int a = (step * 7 + 3) % n;
        const int b = (step * 11 + 5) % n;
        if (a != b && dsu.unite(a, b)) active.push_back(std::make_pair(a, b));
        if (step % 6 == 5) {
            snaps.push_back(dsu.snapshot());
            sizes.push_back(static_cast<int>(active.size()));
        }
    }
    for (int idx = static_cast<int>(snaps.size()) - 1; idx >= 0; --idx) {
        dsu.rollback(snaps[static_cast<std::size_t>(idx)]);
        active.resize(static_cast<std::size_t>(sizes[static_cast<std::size_t>(idx)]));
        std::vector<int> comp(n, -1);
        int label = 0;
        for (int i = 0; i < n; ++i) {
            if (comp[static_cast<std::size_t>(i)] >= 0) continue;
            std::vector<int> stack;
            stack.push_back(i);
            comp[static_cast<std::size_t>(i)] = label;
            while (!stack.empty()) {
                const int u = stack.back();
                stack.pop_back();
                for (const auto& e : active) {
                    int v = -1;
                    if (e.first == u) v = e.second;
                    if (e.second == u) v = e.first;
                    if (v >= 0 && comp[static_cast<std::size_t>(v)] < 0) {
                        comp[static_cast<std::size_t>(v)] = label;
                        stack.push_back(v);
                    }
                }
            }
            label += 1;
        }
        assert(dsu.component_count() == label);
        for (int i = 0; i < n; ++i) {
            assert(dsu.connected(i, i));
            for (int j = i + 1; j < n; ++j) {
                assert(dsu.connected(i, j) ==
                       (comp[static_cast<std::size_t>(i)] == comp[static_cast<std::size_t>(j)]));
            }
        }
    }
    dsu.rollback(0);
    assert(dsu.component_count() == n);
    assert(dsu.snapshot() == 0);
    return 0;
}
