#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_lis_reconstruct_d1224 {

LisSeq lis_reconstruct(const std::vector<std::int64_t>& a) {
    int n = static_cast<int>(a.size());
    if (n == 0) return {};
    std::vector<int> tail_idx, prev(n, -1);
    for (int i = 0; i < n; ++i) {
        int lo = 0, hi = static_cast<int>(tail_idx.size());
        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (a[tail_idx[mid]] < a[i]) lo = mid + 1;
            else hi = mid;
        }
        if (lo > 0) prev[i] = tail_idx[lo - 1];
        if (lo == static_cast<int>(tail_idx.size())) tail_idx.push_back(i);
        else tail_idx[lo] = i;
    }
    LisSeq res;
    for (int cur = tail_idx.back(); cur != -1; cur = prev[cur]) {
        res.indices.push_back(cur);
        res.values.push_back(a[cur]);
    }
    std::reverse(res.indices.begin(), res.indices.end());
    std::reverse(res.values.begin(), res.values.end());
    return res;
}

} // namespace codes_lis_reconstruct_d1224
