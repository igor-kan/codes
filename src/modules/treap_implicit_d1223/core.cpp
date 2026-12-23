#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_treap_implicit_d1223 {

static std::uint64_t smix(std::uint64_t& s) {
    s += 0x9e3779b97f4a7c15ULL;
    std::uint64_t z = s;
    z = (z ^ (z >> 30)) * 0xbf58476d1ce4e5b9ULL;
    z = (z ^ (z >> 27)) * 0x94d049bb133111ebULL;
    return z ^ (z >> 31);
}
ImplicitTreap::ImplicitTreap() : root_(-1), rng_(42ULL) {}
int ImplicitTreap::size() const { return root_ == -1 ? 0 : pool_[root_].sz; }
void ImplicitTreap::pull(int t) {
    if (t == -1) return;
    int l = pool_[t].l, r = pool_[t].r;
    pool_[t].sz = 1 + (l == -1 ? 0 : pool_[l].sz) + (r == -1 ? 0 : pool_[r].sz);
    pool_[t].sum = pool_[t].val + (l == -1 ? 0 : pool_[l].sum) + (r == -1 ? 0 : pool_[r].sum);
}
void ImplicitTreap::split(int t, int k, int& a, int& b) {
    if (t == -1) { a = b = -1; return; }
    int lsz = pool_[t].l == -1 ? 0 : pool_[pool_[t].l].sz;
    if (k <= lsz) {
        split(pool_[t].l, k, a, pool_[t].l);
        b = t;
    } else {
        split(pool_[t].r, k - lsz - 1, pool_[t].r, b);
        a = t;
    }
    pull(t);
}
int ImplicitTreap::merge(int a, int b) {
    if (a == -1) return b;
    if (b == -1) return a;
    if (pool_[a].prio > pool_[b].prio) {
        pool_[a].r = merge(pool_[a].r, b);
        pull(a);
        return a;
    }
    pool_[b].l = merge(a, pool_[b].l);
    pull(b);
    return b;
}
void ImplicitTreap::push_back(std::int64_t v) {
    int id = static_cast<int>(pool_.size());
    pool_.push_back(TreapNode{v, v, smix(rng_), 1, -1, -1});
    root_ = merge(root_, id);
}
std::int64_t ImplicitTreap::range_sum(int l, int r) {
    int a = -1, b = -1, c = -1;
    split(root_, l, a, b);
    split(b, r - l + 1, b, c);
    std::int64_t ans = (b == -1) ? 0 : pool_[b].sum;
    root_ = merge(merge(a, b), c);
    return ans;
}

} // namespace codes_treap_implicit_d1223
