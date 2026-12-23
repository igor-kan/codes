#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_convex_hull_trick_d1223 {

ConvexHullTrick::ConvexHullTrick() : head_(0) {}
bool ConvexHullTrick::bad(const ChtLine& l1, const ChtLine& l2, const ChtLine& l3) {
    __int128 lhs = static_cast<__int128>(l2.b - l1.b) * (l2.m - l3.m);
    __int128 rhs = static_cast<__int128>(l3.b - l2.b) * (l1.m - l2.m);
    return lhs >= rhs;
}
void ConvexHullTrick::add_line(std::int64_t m, std::int64_t b) {
    ChtLine ln{m, b};
    while (q_.size() - head_ >= 2 && bad(q_[q_.size() - 2], q_.back(), ln)) q_.pop_back();
    q_.push_back(ln);
}
std::int64_t ConvexHullTrick::query_min(std::int64_t x) {
    while (head_ + 1 < q_.size() && q_[head_].eval(x) >= q_[head_ + 1].eval(x)) ++head_;
    return q_[head_].eval(x);
}

} // namespace codes_convex_hull_trick_d1223
