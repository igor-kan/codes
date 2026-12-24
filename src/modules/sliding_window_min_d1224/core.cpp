#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_sliding_window_min_d1224 {

std::vector<WindowBounds> sliding_minmax(const std::vector<std::int64_t>& a, int k) {
    int n = static_cast<int>(a.size());
    std::vector<int> qmin(n), qmax(n);
    int hmin = 0, tmin = 0, hmax = 0, tmax = 0;
    std::vector<WindowBounds> out;
    for (int i = 0; i < n; ++i) {
        while (hmin < tmin && qmin[hmin] <= i - k) ++hmin;
        while (hmin < tmin && a[qmin[tmin - 1]] >= a[i]) --tmin;
        qmin[tmin++] = i;
        while (hmax < tmax && qmax[hmax] <= i - k) ++hmax;
        while (hmax < tmax && a[qmax[tmax - 1]] <= a[i]) --tmax;
        qmax[tmax++] = i;
        if (i >= k - 1) out.push_back({a[qmin[hmin]], a[qmax[hmax]]});
    }
    return out;
}

} // namespace codes_sliding_window_min_d1224
