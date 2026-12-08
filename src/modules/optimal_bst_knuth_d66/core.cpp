#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_optimal_bst_knuth_d66 {

namespace {

constexpr long long kObstInfinity = 4000000000000000000LL;

} // namespace

ObstResult optimal_bst(const std::vector<long long>& frequency) {
    const int n = static_cast<int>(frequency.size());
    ObstResult result;
    result.cost = 0;
    result.optimal_parent.assign(static_cast<std::size_t>(n), -1);
    if (n == 0) return result;
    for (long long weight : frequency) {
        if (weight < 0) {
            throw std::invalid_argument("optimal_bst: frequencies must be nonnegative");
        }
    }
    std::vector<long long> prefix(static_cast<std::size_t>(n) + 1, 0);
    for (int i = 0; i < n; ++i) {
        prefix[static_cast<std::size_t>(i + 1)] =
            prefix[static_cast<std::size_t>(i)] + frequency[static_cast<std::size_t>(i)];
    }
    std::vector<std::vector<long long>> cost(
        static_cast<std::size_t>(n), std::vector<long long>(static_cast<std::size_t>(n), 0));
    std::vector<std::vector<int>> root(
        static_cast<std::size_t>(n), std::vector<int>(static_cast<std::size_t>(n), 0));
    for (int i = 0; i < n; ++i) {
        cost[static_cast<std::size_t>(i)][static_cast<std::size_t>(i)] =
            frequency[static_cast<std::size_t>(i)];
        root[static_cast<std::size_t>(i)][static_cast<std::size_t>(i)] = i;
    }
    for (int len = 2; len <= n; ++len) {
        for (int i = 0; i + len - 1 < n; ++i) {
            const int j = i + len - 1;
            const long long range = prefix[static_cast<std::size_t>(j + 1)] -
                                    prefix[static_cast<std::size_t>(i)];
            int lo = root[static_cast<std::size_t>(i)][static_cast<std::size_t>(j - 1)];
            int hi = root[static_cast<std::size_t>(i + 1)][static_cast<std::size_t>(j)];
            if (lo < i) lo = i;
            if (hi > j) hi = j;
            long long best = kObstInfinity;
            int best_root = i;
            for (int r = lo; r <= hi; ++r) {
                const long long left_cost =
                    (r > i) ? cost[static_cast<std::size_t>(i)][static_cast<std::size_t>(r - 1)] : 0;
                const long long right_cost =
                    (r < j) ? cost[static_cast<std::size_t>(r + 1)][static_cast<std::size_t>(j)] : 0;
                const long long candidate = left_cost + right_cost + range;
                if (candidate < best) {
                    best = candidate;
                    best_root = r;
                }
            }
            cost[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] = best;
            root[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] = best_root;
        }
    }
    result.cost = cost[0][static_cast<std::size_t>(n - 1)];
    std::vector<std::pair<int, int>> pending;
    pending.emplace_back(0, n - 1);
    while (!pending.empty()) {
        const std::pair<int, int> span = pending.back();
        pending.pop_back();
        const int lo = span.first;
        const int hi = span.second;
        if (lo > hi) continue;
        const int r = root[static_cast<std::size_t>(lo)][static_cast<std::size_t>(hi)];
        if (lo <= r - 1) {
            result.optimal_parent[static_cast<std::size_t>(root[static_cast<std::size_t>(lo)]
                                                                 [static_cast<std::size_t>(r - 1)])] = r;
            pending.emplace_back(lo, r - 1);
        }
        if (r + 1 <= hi) {
            result.optimal_parent[static_cast<std::size_t>(root[static_cast<std::size_t>(r + 1)]
                                                                 [static_cast<std::size_t>(hi)])] = r;
            pending.emplace_back(r + 1, hi);
        }
    }
    return result;
}

long long obst_cost_naive(const std::vector<long long>& frequency) {
    const int n = static_cast<int>(frequency.size());
    if (n == 0) return 0;
    std::vector<long long> prefix(static_cast<std::size_t>(n) + 1, 0);
    for (int i = 0; i < n; ++i) {
        prefix[static_cast<std::size_t>(i + 1)] =
            prefix[static_cast<std::size_t>(i)] + frequency[static_cast<std::size_t>(i)];
    }
    std::vector<std::vector<long long>> dp(
        static_cast<std::size_t>(n), std::vector<long long>(static_cast<std::size_t>(n), 0));
    for (int i = 0; i < n; ++i) dp[static_cast<std::size_t>(i)][static_cast<std::size_t>(i)] =
        frequency[static_cast<std::size_t>(i)];
    for (int len = 2; len <= n; ++len) {
        for (int i = 0; i + len - 1 < n; ++i) {
            const int j = i + len - 1;
            const long long range = prefix[static_cast<std::size_t>(j + 1)] -
                                    prefix[static_cast<std::size_t>(i)];
            long long best = kObstInfinity;
            for (int r = i; r <= j; ++r) {
                const long long left =
                    (r > i) ? dp[static_cast<std::size_t>(i)][static_cast<std::size_t>(r - 1)] : 0;
                const long long right =
                    (r < j) ? dp[static_cast<std::size_t>(r + 1)][static_cast<std::size_t>(j)] : 0;
                best = std::min(best, left + right + range);
            }
            dp[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] = best;
        }
    }
    return dp[0][static_cast<std::size_t>(n - 1)];
}

} // namespace codes_optimal_bst_knuth_d66
