#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rolling_hash_2d_d1224 {

static constexpr std::int64_t kMod = 1000000007LL;
std::int64_t submatrix_hash_2d(const std::vector<std::vector<int>>& grid, int r0, int c0, int h, int w) {
    std::int64_t outer = 0;
    for (int i = 0; i < h; ++i) {
        std::int64_t inner = 0;
        for (int j = 0; j < w; ++j) {
            inner = (inner * 131LL + (grid[r0 + i][c0 + j] + 1000)) % kMod;
        }
        outer = (outer * 257LL + inner) % kMod;
    }
    return outer;
}
int count_matching_tiles(const std::vector<std::vector<int>>& grid, const std::vector<std::vector<int>>& pat) {
    int R = static_cast<int>(grid.size()), C = static_cast<int>(grid[0].size());
    int H = static_cast<int>(pat.size()), W = static_cast<int>(pat[0].size());
    if (H > R || W > C) return 0;
    std::int64_t target = submatrix_hash_2d(pat, 0, 0, H, W);
    int hits = 0;
    for (int r = 0; r <= R - H; ++r) {
        for (int c = 0; c <= C - W; ++c) {
            if (submatrix_hash_2d(grid, r, c, H, W) == target) {
                bool ok = true;
                for (int i = 0; i < H && ok; ++i)
                    for (int j = 0; j < W; ++j)
                        if (grid[r + i][c + j] != pat[i][j]) { ok = false; break; }
                if (ok) ++hits;
            }
        }
    }
    return hits;
}

} // namespace codes_rolling_hash_2d_d1224
