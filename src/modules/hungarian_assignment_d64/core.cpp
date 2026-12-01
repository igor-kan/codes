#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_hungarian_assignment_d64 {

AssignmentResult hungarian_solve(const std::vector<std::vector<std::int64_t>>& cost) {
    const int n = static_cast<int>(cost.size());
    AssignmentResult result;
    result.cost = 0;
    result.assignment.assign(static_cast<std::size_t>(n), -1);
    if (n == 0) return result;
    const std::int64_t inf = std::numeric_limits<std::int64_t>::max() / 4;
    std::vector<std::int64_t> u(static_cast<std::size_t>(n + 1), 0);
    std::vector<std::int64_t> v(static_cast<std::size_t>(n + 1), 0);
    std::vector<int> p(static_cast<std::size_t>(n + 1), 0);
    std::vector<int> way(static_cast<std::size_t>(n + 1), 0);
    for (int i = 1; i <= n; ++i) {
        p[0] = i;
        int j0 = 0;
        std::vector<std::int64_t> minv(static_cast<std::size_t>(n + 1), inf);
        std::vector<char> used(static_cast<std::size_t>(n + 1), 0);
        do {
            used[static_cast<std::size_t>(j0)] = 1;
            const int i0 = p[static_cast<std::size_t>(j0)];
            std::int64_t delta = inf;
            int j1 = 0;
            for (int j = 1; j <= n; ++j) {
                if (used[static_cast<std::size_t>(j)] != 0) continue;
                const std::int64_t cur = cost[static_cast<std::size_t>(i0 - 1)]
                                              [static_cast<std::size_t>(j - 1)]
                                        - u[static_cast<std::size_t>(i0)]
                                        - v[static_cast<std::size_t>(j)];
                if (cur < minv[static_cast<std::size_t>(j)]) {
                    minv[static_cast<std::size_t>(j)] = cur;
                    way[static_cast<std::size_t>(j)] = j0;
                }
                if (minv[static_cast<std::size_t>(j)] < delta) {
                    delta = minv[static_cast<std::size_t>(j)];
                    j1 = j;
                }
            }
            for (int j = 0; j <= n; ++j) {
                if (used[static_cast<std::size_t>(j)] != 0) {
                    u[static_cast<std::size_t>(p[static_cast<std::size_t>(j)])] += delta;
                    v[static_cast<std::size_t>(j)] -= delta;
                } else {
                    minv[static_cast<std::size_t>(j)] -= delta;
                }
            }
            j0 = j1;
        } while (p[static_cast<std::size_t>(j0)] != 0);
        do {
            const int j1 = way[static_cast<std::size_t>(j0)];
            p[static_cast<std::size_t>(j0)] = p[static_cast<std::size_t>(j1)];
            j0 = j1;
        } while (j0 != 0);
    }
    result.cost = -v[0];
    for (int j = 1; j <= n; ++j) {
        const int row = p[static_cast<std::size_t>(j)];
        if (row > 0) {
            result.assignment[static_cast<std::size_t>(row - 1)] = j - 1;
        }
    }
    return result;
}

std::int64_t brute_assignment_cost(const std::vector<std::vector<std::int64_t>>& cost) {
    const int n = static_cast<int>(cost.size());
    if (n == 0) return 0;
    std::vector<int> perm(static_cast<std::size_t>(n));
    for (int i = 0; i < n; ++i) perm[static_cast<std::size_t>(i)] = i;
    std::int64_t best = std::numeric_limits<std::int64_t>::max();
    do {
        std::int64_t total = 0;
        for (int i = 0; i < n; ++i) {
            total += cost[static_cast<std::size_t>(i)][static_cast<std::size_t>(perm[static_cast<std::size_t>(i)])];
        }
        if (total < best) best = total;
    } while (std::next_permutation(perm.begin(), perm.end()));
    return best;
}

} // namespace codes_hungarian_assignment_d64
