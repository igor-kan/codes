#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_interval_merge_d1224 {

std::vector<Span> merge_intervals(std::vector<Span> spans) {
    if (spans.empty()) return {};
    std::sort(spans.begin(), spans.end(), [](const Span& a, const Span& b) {
        return a.lo < b.lo || (a.lo == b.lo && a.hi < b.hi);
    });
    std::vector<Span> out{spans[0]};
    for (std::size_t i = 1; i < spans.size(); ++i) {
        if (spans[i].lo <= out.back().hi) out.back().hi = std::max(out.back().hi, spans[i].hi);
        else out.push_back(spans[i]);
    }
    return out;
}
int peak_overlap(const std::vector<Span>& spans) {
    std::vector<std::pair<std::int64_t, int>> ev;
    ev.reserve(spans.size() * 2);
    for (const auto& s : spans) { ev.push_back({s.lo, 1}); ev.push_back({s.hi + 1, -1}); }
    std::sort(ev.begin(), ev.end());
    int cur = 0, best = 0;
    for (auto [_x, d] : ev) { (void)_x; cur += d; best = std::max(best, cur); }
    return best;
}

} // namespace codes_interval_merge_d1224
