#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_skew_heap_meld_d61 {

int SkewHeap::meld_rec(int a, int b) {
    if (a < 0) return b;
    if (b < 0) return a;
    if (nodes_[a].key > nodes_[b].key) std::swap(a, b);
    nodes_[a].right = meld_rec(nodes_[a].right, b);
    std::swap(nodes_[a].left, nodes_[a].right);
    return a;
}
int SkewHeap::push(std::int64_t key) {
    int id = static_cast<int>(nodes_.size());
    nodes_.push_back(SkewNode{key, -1, -1});
    return id;
}
int SkewHeap::meld(int a, int b) {
    return meld_rec(a, b);
}
std::int64_t SkewHeap::peek_min(int root) const {
    return root < 0 ? 0 : nodes_[root].key;
}
int SkewHeap::pop_min(int root) {
    if (root < 0) return -1;
    return meld_rec(nodes_[root].left, nodes_[root].right);
}
std::int64_t SkewHeap::total_sum(int root) const {
    if (root < 0) return 0;
    std::int64_t acc = 0;
    std::vector<int> stack;
    stack.push_back(root);
    while (!stack.empty()) {
        int u = stack.back();
        stack.pop_back();
        acc += nodes_[u].key;
        if (nodes_[u].left >= 0) stack.push_back(nodes_[u].left);
        if (nodes_[u].right >= 0) stack.push_back(nodes_[u].right);
    }
    return acc;
}

} // namespace codes_skew_heap_meld_d61
