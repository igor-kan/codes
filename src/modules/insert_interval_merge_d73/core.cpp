#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_insert_interval_merge_d73 {

static bool interval_valid(const Interval& interval) {
    return interval.start <= interval.end;
}

static bool intervals_overlap(const Interval& a, const Interval& b) {
    return a.start <= b.end && b.start <= a.end;
}

MergeReport insert_and_merge_interval(const std::vector<Interval>& intervals, Interval added) {
    for (const Interval& interval : intervals) {
        if (!interval_valid(interval)) return MergeReport{{}, 0, false};
    }
    if (!interval_valid(added)) return MergeReport{{}, 0, false};
    std::vector<Interval> all = intervals;
    all.push_back(added);
    std::sort(all.begin(), all.end(), [](const Interval& lhs, const Interval& rhs) {
        if (lhs.start != rhs.start) return lhs.start < rhs.start;
        return lhs.end < rhs.end;
    });
    std::vector<Interval> merged;
    for (const Interval& current : all) {
        if (merged.empty() || current.start > merged.back().end) {
            merged.push_back(current);
        } else if (current.end > merged.back().end) {
            merged.back().end = current.end;
        }
    }
    const int removed = static_cast<int>(all.size() - merged.size());
    return MergeReport{merged, removed, true};
}

MergeReport merge_intervals_reference(const std::vector<Interval>& intervals) {
    for (const Interval& interval : intervals) {
        if (!interval_valid(interval)) return MergeReport{{}, 0, false};
    }
    std::vector<Interval> work = intervals;
    const std::size_t original = work.size();
    bool changed = true;
    while (changed) {
        changed = false;
        const std::size_t n = work.size();
        for (std::size_t i = 0U; i < n && !changed; ++i) {
            for (std::size_t j = i + 1U; j < n; ++j) {
                if (!intervals_overlap(work[i], work[j])) continue;
                const long long new_start = std::min(work[i].start, work[j].start);
                const long long new_end = std::max(work[i].end, work[j].end);
                work[i] = Interval{new_start, new_end};
                work.erase(work.begin() + static_cast<std::ptrdiff_t>(j));
                changed = true;
                break;
            }
        }
    }
    std::sort(work.begin(), work.end(), [](const Interval& lhs, const Interval& rhs) {
        if (lhs.start != rhs.start) return lhs.start < rhs.start;
        return lhs.end < rhs.end;
    });
    const int removed = static_cast<int>(original - work.size());
    return MergeReport{work, removed, true};
}

} // namespace codes_insert_interval_merge_d73
