#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_wavelet_prefix_d1223 {

int WaveletTree::build(std::vector<int>::iterator b, std::vector<int>::iterator e, int lo, int hi) {
    int id = static_cast<int>(nodes_.size());
    nodes_.push_back(WavNode{lo, hi, -1, -1, {0}});
    if (lo == hi || b == e) return id;
    int mid = lo + (hi - lo) / 2;
    nodes_[id].pref.reserve(static_cast<std::size_t>(e - b) + 1);
    for (auto it = b; it != e; ++it) {
        nodes_[id].pref.push_back(nodes_[id].pref.back() + (*it <= mid ? 1 : 0));
    }
    auto sp = std::stable_partition(b, e, [mid](int x) { return x <= mid; });
    int li = build(b, sp, lo, mid);
    int ri = build(sp, e, mid + 1, hi);
    nodes_[id].left = li;
    nodes_[id].right = ri;
    return id;
}
WaveletTree::WaveletTree(std::vector<int> vals, int lo, int hi) {
    build(vals.begin(), vals.end(), lo, hi);
}
int WaveletTree::kth(int l, int r, int k) const {
    int id = 0;
    while (nodes_[id].lo < nodes_[id].hi) {
        int lb = nodes_[id].pref[l];
        int rb = nodes_[id].pref[r + 1];
        int in_left = rb - lb;
        if (k <= in_left) {
            l = lb; r = rb - 1; id = nodes_[id].left;
        } else {
            k -= in_left;
            l -= lb; r -= rb; id = nodes_[id].right;
        }
    }
    return nodes_[id].lo;
}
int WaveletTree::count_le(int l, int r, int x) const {
    int id = 0, ans = 0;
    while (id != -1 && l <= r) {
        if (x < nodes_[id].lo) break;
        if (nodes_[id].hi <= x) return ans + (r - l + 1);
        int mid = nodes_[id].lo + (nodes_[id].hi - nodes_[id].lo) / 2;
        int lb = nodes_[id].pref[l];
        int rb = nodes_[id].pref[r + 1];
        if (x <= mid) {
            l = lb; r = rb - 1; id = nodes_[id].left;
        } else {
            ans += rb - lb;
            l -= lb; r -= rb; id = nodes_[id].right;
        }
    }
    return ans;
}

} // namespace codes_wavelet_prefix_d1223
