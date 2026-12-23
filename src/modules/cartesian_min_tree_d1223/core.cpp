#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_cartesian_min_tree_d1223 {

CartTree build_cartesian_min(const std::vector<std::int64_t>& a) {
    int n = static_cast<int>(a.size());
    CartTree tr{-1, std::vector<CartNode>(n, CartNode{-1, -1, -1})};
    std::vector<int> st;
    for (int i = 0; i < n; ++i) {
        int last = -1;
        while (!st.empty() && a[st.back()] > a[i]) {
            last = st.back();
            st.pop_back();
        }
        if (last != -1) {
            tr.nodes[i].left = last;
            tr.nodes[last].parent = i;
        }
        if (!st.empty()) {
            tr.nodes[st.back()].right = i;
            tr.nodes[i].parent = st.back();
        }
        st.push_back(i);
    }
    if (!st.empty()) tr.root = st.front();
    return tr;
}

} // namespace codes_cartesian_min_tree_d1223
