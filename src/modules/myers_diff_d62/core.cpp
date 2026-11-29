#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_myers_diff_d62 {

std::vector<DiffOp> myers_diff(const std::string& a, const std::string& b) {
    const int n = static_cast<int>(a.size());
    const int m = static_cast<int>(b.size());
    const int maxd = n + m;
    const int off = maxd;
    std::vector<std::vector<int>> trace;
    std::vector<int> v(static_cast<std::size_t>(2 * maxd + 1), 0);
    int found = -1;
    for (int d = 0; d <= maxd && found < 0; ++d) {
        trace.push_back(v);
        for (int k = -d; k <= d; k += 2) {
            int x = 0;
            const bool down = (k == -d) ||
                (k != d && v[static_cast<std::size_t>(off + k - 1)] <
                                v[static_cast<std::size_t>(off + k + 1)]);
            if (down) {
                x = v[static_cast<std::size_t>(off + k + 1)];
            } else {
                x = v[static_cast<std::size_t>(off + k - 1)] + 1;
            }
            int y = x - k;
            while (x < n && y < m &&
                   a[static_cast<std::size_t>(x)] == b[static_cast<std::size_t>(y)]) {
                ++x;
                ++y;
            }
            v[static_cast<std::size_t>(off + k)] = x;
            if (x >= n && y >= m) {
                found = d;
                break;
            }
        }
    }
    if (found < 0) return std::vector<DiffOp>();
    std::vector<DiffOp> rev;
    int x = n;
    int y = m;
    for (int d = found; d > 0; --d) {
        const std::vector<int>& prev = trace[static_cast<std::size_t>(d)];
        const int k = x - y;
        const bool down = (k == -d) ||
            (k != d && prev[static_cast<std::size_t>(off + k - 1)] <
                            prev[static_cast<std::size_t>(off + k + 1)]);
        const int prev_k = down ? k + 1 : k - 1;
        const int prev_x = prev[static_cast<std::size_t>(off + prev_k)];
        const int prev_y = prev_x - prev_k;
        while (x > prev_x && y > prev_y) {
            --x;
            --y;
            rev.push_back(DiffOp{'=', x, y, a[static_cast<std::size_t>(x)]});
        }
        if (x == prev_x) {
            --y;
            rev.push_back(DiffOp{'I', x, y, b[static_cast<std::size_t>(y)]});
        } else {
            --x;
            rev.push_back(DiffOp{'D', x, y, a[static_cast<std::size_t>(x)]});
        }
    }
    while (x > 0 && y > 0) {
        --x;
        --y;
        rev.push_back(DiffOp{'=', x, y, a[static_cast<std::size_t>(x)]});
    }
    std::reverse(rev.begin(), rev.end());
    return rev;
}
std::string apply_diff(const std::string& a, const std::vector<DiffOp>& ops) {
    std::string out;
    for (const DiffOp& op : ops) {
        if (op.kind == '=') {
            if (a[static_cast<std::size_t>(op.a_pos)] != op.ch) {
                throw std::logic_error("apply_diff: position mismatch on match op");
            }
            out.push_back(op.ch);
        } else if (op.kind == 'D') {
            if (a[static_cast<std::size_t>(op.a_pos)] != op.ch) {
                throw std::logic_error("apply_diff: position mismatch on delete op");
            }
        } else {
            out.push_back(op.ch);
        }
    }
    return out;
}
int indel_distance_dp(const std::string& a, const std::string& b) {
    const std::size_t n = a.size();
    const std::size_t m = b.size();
    std::vector<std::vector<int>> lcs(n + 1, std::vector<int>(m + 1, 0));
    for (std::size_t i = 1; i <= n; ++i) {
        for (std::size_t j = 1; j <= m; ++j) {
            int best = lcs[i - 1][j] > lcs[i][j - 1] ? lcs[i - 1][j] : lcs[i][j - 1];
            if (a[i - 1] == b[j - 1]) {
                const int take = lcs[i - 1][j - 1] + 1;
                if (take > best) best = take;
            }
            lcs[i][j] = best;
        }
    }
    return static_cast<int>(n + m) - 2 * lcs[n][m];
}
DiffStats diff_stats(const std::vector<DiffOp>& ops) {
    DiffStats st{0, 0};
    for (const DiffOp& op : ops) {
        if (op.kind != '=') {
            st.edits += 1;
            st.distance += 1;
        }
    }
    return st;
}

} // namespace codes_myers_diff_d62
