#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_a_star_grid_d61 {

AStarResult astar_grid(const std::vector<std::string>& grid, GridPoint start, GridPoint goal) {
    AStarResult miss{false, -1, 0};
    int rows = static_cast<int>(grid.size());
    if (rows == 0) return miss;
    int cols = static_cast<int>(grid[0].size());
    if (cols == 0) return miss;
    if (start.row < 0 || start.row >= rows || start.col < 0 || start.col >= cols) return miss;
    if (goal.row < 0 || goal.row >= rows || goal.col < 0 || goal.col >= cols) return miss;
    if (grid[static_cast<std::size_t>(start.row)][static_cast<std::size_t>(start.col)] == '#') return miss;
    if (grid[static_cast<std::size_t>(goal.row)][static_cast<std::size_t>(goal.col)] == '#') return miss;

    int total = rows * cols;
    std::vector<int> dist(static_cast<std::size_t>(total), -1);
    auto index_of = [cols](int r, int c) { return r * cols + c; };
    auto heuristic = [&](int r, int c) {
        int dr = r - goal.row;
        int dc = c - goal.col;
        if (dr < 0) dr = -dr;
        if (dc < 0) dc = -dc;
        return dr + dc;
    };
    std::priority_queue<std::pair<int, int>, std::vector<std::pair<int, int>>,
                        std::greater<std::pair<int, int>>> open;
    int start_id = index_of(start.row, start.col);
    dist[static_cast<std::size_t>(start_id)] = 0;
    open.push({heuristic(start.row, start.col), start_id});
    const int dr[4] = {-1, 1, 0, 0};
    const int dc[4] = {0, 0, -1, 1};
    int expanded = 0;
    while (!open.empty()) {
        std::pair<int, int> top = open.top();
        open.pop();
        int f = top.first;
        int u = top.second;
        int r = u / cols, c = u % cols;
        int g = dist[static_cast<std::size_t>(u)];
        if (g < 0 || f != g + heuristic(r, c)) continue;
        ++expanded;
        if (r == goal.row && c == goal.col) return AStarResult{true, g, expanded};
        for (int k = 0; k < 4; ++k) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
            if (grid[static_cast<std::size_t>(nr)][static_cast<std::size_t>(nc)] == '#') continue;
            int v = index_of(nr, nc);
            int ng = g + 1;
            if (dist[static_cast<std::size_t>(v)] < 0 || ng < dist[static_cast<std::size_t>(v)]) {
                dist[static_cast<std::size_t>(v)] = ng;
                open.push({ng + heuristic(nr, nc), v});
            }
        }
    }
    return AStarResult{false, -1, expanded};
}

} // namespace codes_a_star_grid_d61
