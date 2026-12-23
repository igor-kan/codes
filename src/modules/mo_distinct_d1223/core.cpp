#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_mo_distinct_d1223 {

std::vector<int> mo_distinct_counts(const std::vector<int>& a, std::vector<MoQuery> qs) {
    int n = static_cast<int>(a.size());
    int blk = std::max(1, static_cast<int>(std::sqrt(std::max(1, n))));
    std::sort(qs.begin(), qs.end(), [blk](const MoQuery& x, const MoQuery& y) {
        int bx = x.l / blk, by = y.l / blk;
        if (bx != by) return bx < by;
        return (bx & 1) ? (x.r > y.r) : (x.r < y.r);
    });
    int mx = 0;
    for (int v : a) mx = std::max(mx, v);
    std::vector<int> freq(mx + 1, 0), ans(qs.size(), 0);
    int cur_l = 0, cur_r = -1, distinct = 0;
    auto add = [&](int idx) { if (freq[a[idx]]++ == 0) ++distinct; };
    auto rem = [&](int idx) { if (--freq[a[idx]] == 0) --distinct; };
    for (const auto& q : qs) {
        while (cur_l > q.l) add(--cur_l);
        while (cur_r < q.r) add(++cur_r);
        while (cur_l < q.l) rem(cur_l++);
        while (cur_r > q.r) rem(cur_r--);
        ans[q.id] = distinct;
    }
    return ans;
}

} // namespace codes_mo_distinct_d1223
