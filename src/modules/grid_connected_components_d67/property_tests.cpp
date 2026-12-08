#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_grid_connected_components_d67;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 71717171ULL;
for (int trial = 0; trial < 150; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int rows = static_cast<int>(state % 7ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int cols = static_cast<int>(state % 7ULL);
    std::vector<std::vector<int>> grid(
        static_cast<std::size_t>(rows),
        std::vector<int>(static_cast<std::size_t>(cols), 0));
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            grid[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] =
                static_cast<int>(state % 2ULL);
        }
    }
    const GridComponents bfs = count_grid_components(grid);
    const GridComponents dsu = count_grid_components_dsu(grid);
    assert(bfs.count == dsu.count);
    assert(bfs.largest == dsu.largest);
    assert(bfs.count >= 0 && bfs.largest >= 0);
    if (rows == 0 || cols == 0) {
        assert(bfs.count == 0 && bfs.largest == 0);
    } else {
        assert(bfs.largest <= rows * cols);
    }
}
    return 0;
}
