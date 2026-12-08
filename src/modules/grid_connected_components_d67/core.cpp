#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_grid_connected_components_d67 {

GridComponents count_grid_components(const std::vector<std::vector<int>>& grid) {
    GridComponents result{0, 0};
    const int rows = static_cast<int>(grid.size());
    if (rows == 0) return result;
    const int cols = static_cast<int>(grid[0].size());
    if (cols == 0) return result;
    const std::size_t total =
        static_cast<std::size_t>(rows) * static_cast<std::size_t>(cols);
    std::vector<char> visited(total, 0);
    const int dr[4] = {-1, 1, 0, 0};
    const int dc[4] = {0, 0, -1, 1};
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            const std::size_t start =
                static_cast<std::size_t>(r) * static_cast<std::size_t>(cols) +
                static_cast<std::size_t>(c);
            if (grid[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] == 0 ||
                visited[start] != 0) {
                continue;
            }
            ++result.count;
            int size = 0;
            std::queue<std::pair<int, int>> frontier;
            frontier.push({r, c});
            visited[start] = 1;
            while (!frontier.empty()) {
                const std::pair<int, int> cell = frontier.front();
                frontier.pop();
                ++size;
                for (int d = 0; d < 4; ++d) {
                    const int nr = cell.first + dr[d];
                    const int nc = cell.second + dc[d];
                    if (nr < 0 || nr >= rows || nc < 0 || nc >= cols) continue;
                    const std::size_t index =
                        static_cast<std::size_t>(nr) * static_cast<std::size_t>(cols) +
                        static_cast<std::size_t>(nc);
                    if (grid[static_cast<std::size_t>(nr)][static_cast<std::size_t>(nc)] == 0 ||
                        visited[index] != 0) {
                        continue;
                    }
                    visited[index] = 1;
                    frontier.push({nr, nc});
                }
            }
            if (size > result.largest) result.largest = size;
        }
    }
    return result;
}

GridComponents count_grid_components_dsu(const std::vector<std::vector<int>>& grid) {
    GridComponents result{0, 0};
    const int rows = static_cast<int>(grid.size());
    if (rows == 0) return result;
    const int cols = static_cast<int>(grid[0].size());
    if (cols == 0) return result;
    const std::size_t total =
        static_cast<std::size_t>(rows) * static_cast<std::size_t>(cols);
    std::vector<int> parent(total, -1);
    std::vector<int> sizes(total, 0);
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            const std::size_t index =
                static_cast<std::size_t>(r) * static_cast<std::size_t>(cols) +
                static_cast<std::size_t>(c);
            if (grid[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] == 0) continue;
            parent[index] = static_cast<int>(index);
            sizes[index] = 1;
        }
    }
    auto find_root = [&parent](int x) {
        while (parent[static_cast<std::size_t>(x)] != x) {
            parent[static_cast<std::size_t>(x)] =
                parent[static_cast<std::size_t>(parent[static_cast<std::size_t>(x)])];
            x = parent[static_cast<std::size_t>(x)];
        }
        return x;
    };
    auto unite = [&](int a, int b) {
        int ra = find_root(a);
        int rb = find_root(b);
        if (ra == rb) return;
        if (sizes[static_cast<std::size_t>(ra)] < sizes[static_cast<std::size_t>(rb)]) {
            std::swap(ra, rb);
        }
        parent[static_cast<std::size_t>(rb)] = ra;
        sizes[static_cast<std::size_t>(ra)] += sizes[static_cast<std::size_t>(rb)];
    };
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            const std::size_t index =
                static_cast<std::size_t>(r) * static_cast<std::size_t>(cols) +
                static_cast<std::size_t>(c);
            if (grid[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] == 0) continue;
            if (c + 1 < cols &&
                grid[static_cast<std::size_t>(r)][static_cast<std::size_t>(c + 1)] != 0) {
                unite(static_cast<int>(index), static_cast<int>(index + 1));
            }
            if (r + 1 < rows &&
                grid[static_cast<std::size_t>(r + 1)][static_cast<std::size_t>(c)] != 0) {
                unite(static_cast<int>(index),
                      static_cast<int>(index + static_cast<std::size_t>(cols)));
            }
        }
    }
    for (std::size_t i = 0; i < total; ++i) {
        if (parent[i] == static_cast<int>(i)) {
            ++result.count;
            if (sizes[i] > result.largest) result.largest = sizes[i];
        }
    }
    return result;
}

} // namespace codes_grid_connected_components_d67
