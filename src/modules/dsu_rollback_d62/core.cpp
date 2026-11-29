#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_dsu_rollback_d62 {

RollbackDsu::RollbackDsu(int n)
    : parent_(static_cast<std::size_t>(n > 0 ? n : 0), 0),
      weight_(static_cast<std::size_t>(n > 0 ? n : 0), 1),
      comps_(n > 0 ? n : 0) {
    for (int i = 0; i < n; ++i) parent_[static_cast<std::size_t>(i)] = i;
}
int RollbackDsu::find(int x) const {
    while (parent_[static_cast<std::size_t>(x)] != x) {
        x = parent_[static_cast<std::size_t>(x)];
    }
    return x;
}
bool RollbackDsu::unite(int a, int b) {
    int ra = find(a);
    int rb = find(b);
    if (ra == rb) return false;
    if (weight_[static_cast<std::size_t>(ra)] < weight_[static_cast<std::size_t>(rb)]) {
        const int tmp = ra;
        ra = rb;
        rb = tmp;
    }
    history_.push_back(RollbackChange{
        rb,
        parent_[static_cast<std::size_t>(rb)],
        weight_[static_cast<std::size_t>(ra)]});
    parent_[static_cast<std::size_t>(rb)] = ra;
    weight_[static_cast<std::size_t>(ra)] += weight_[static_cast<std::size_t>(rb)];
    comps_ -= 1;
    return true;
}
bool RollbackDsu::connected(int a, int b) const {
    return find(a) == find(b);
}
int RollbackDsu::component_count() const {
    return comps_;
}
int RollbackDsu::snapshot() const {
    return static_cast<int>(history_.size());
}
void RollbackDsu::rollback(int snapshot) {
    if (snapshot < 0 || snapshot > static_cast<int>(history_.size())) {
        throw std::out_of_range("rollback snapshot outside recorded history");
    }
    while (static_cast<int>(history_.size()) > snapshot) {
        const RollbackChange ch = history_.back();
        history_.pop_back();
        const int root = ch.old_parent;
        weight_[static_cast<std::size_t>(root)] = ch.old_size;
        parent_[static_cast<std::size_t>(ch.child)] = ch.old_parent;
        comps_ += 1;
    }
}
int RollbackDsu::size() const {
    return static_cast<int>(parent_.size());
}

} // namespace codes_dsu_rollback_d62
