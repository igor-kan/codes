#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_max_points_on_line_d73 {

static long long collinear_abs(long long v) {
    return v < 0LL ? -v : v;
}

CollinearReport max_collinear_points(const std::vector<PointI>& points) {
    CollinearReport report{0, false, points.size()};
    if (points.empty()) return report;
    const std::size_t n = points.size();
    if (n == 1U) {
        report.max_points = 1;
        report.valid = true;
        return report;
    }
    int best = 1;
    for (std::size_t i = 0U; i < n; ++i) {
        std::vector<std::pair<long long, long long>> slopes;
        slopes.reserve(n - 1U);
        int duplicates = 0;
        for (std::size_t j = 0U; j < n; ++j) {
            if (j == i) continue;
            const long long dx = points[j].x - points[i].x;
            const long long dy = points[j].y - points[i].y;
            if (dx == 0LL && dy == 0LL) {
                ++duplicates;
                continue;
            }
            const long long g = std::gcd(collinear_abs(dx), collinear_abs(dy));
            long long rx = dx / g;
            long long ry = dy / g;
            if (rx < 0LL || (rx == 0LL && ry < 0LL)) {
                rx = -rx;
                ry = -ry;
            }
            slopes.emplace_back(rx, ry);
        }
        std::sort(slopes.begin(), slopes.end());
        if (duplicates + 1 > best) best = duplicates + 1;
        std::size_t pos = 0U;
        while (pos < slopes.size()) {
            std::size_t end = pos + 1U;
            while (end < slopes.size() && slopes[end] == slopes[pos]) ++end;
            const int count = duplicates + 1 + static_cast<int>(end - pos);
            if (count > best) best = count;
            pos = end;
        }
    }
    report.max_points = best;
    report.valid = true;
    return report;
}

int max_collinear_points_bruteforce(const std::vector<PointI>& points) {
    const std::size_t n = points.size();
    if (n == 0U) return 0;
    if (n == 1U) return 1;
    int best = 1;
    for (std::size_t i = 0U; i < n; ++i) {
        for (std::size_t j = i + 1U; j < n; ++j) {
            const long long dx = points[j].x - points[i].x;
            const long long dy = points[j].y - points[i].y;
            if (dx == 0LL && dy == 0LL) continue;
            int count = 0;
            for (std::size_t k = 0U; k < n; ++k) {
                const long long kx = points[k].x - points[i].x;
                const long long ky = points[k].y - points[i].y;
                if (dx * ky - dy * kx == 0LL) ++count;
            }
            if (count > best) best = count;
        }
    }
    if (best == 1) best = static_cast<int>(n);
    return best;
}

} // namespace codes_max_points_on_line_d73
