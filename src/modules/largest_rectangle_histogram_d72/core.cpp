#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_largest_rectangle_histogram_d72 {

RectReport largest_rectangle_histogram(const std::vector<int>& heights) {
    RectReport report{0, -1, -1};
    const int n = static_cast<int>(heights.size());
    if (n == 0) return report;
    std::vector<int> st;
    st.reserve(heights.size());
    for (int i = 0; i <= n; ++i) {
        const int cur = (i == n) ? 0 : heights[static_cast<std::size_t>(i)];
        while (!st.empty() && heights[static_cast<std::size_t>(st.back())] > cur) {
            const int idx = st.back();
            st.pop_back();
            const int h = heights[static_cast<std::size_t>(idx)];
            const int left = st.empty() ? 0 : st.back() + 1;
            const int right = i - 1;
            const std::int64_t area = static_cast<std::int64_t>(h) * static_cast<std::int64_t>(right - left + 1);
            if (area > report.area) {
                report.area = area;
                report.left = left;
                report.right = right;
            }
        }
        if (i < n) st.push_back(i);
    }
    return report;
}

std::int64_t largest_rectangle_reference(const std::vector<int>& heights) {
    const int n = static_cast<int>(heights.size());
    std::int64_t best = 0;
    for (int i = 0; i < n; ++i) {
        const int h = heights[static_cast<std::size_t>(i)];
        int l = i;
        while (l > 0 && heights[static_cast<std::size_t>(l - 1)] >= h) --l;
        int r = i;
        while (r + 1 < n && heights[static_cast<std::size_t>(r + 1)] >= h) ++r;
        const std::int64_t area = static_cast<std::int64_t>(h) * static_cast<std::int64_t>(r - l + 1);
        if (area > best) best = area;
    }
    return best;
}

} // namespace codes_largest_rectangle_histogram_d72
