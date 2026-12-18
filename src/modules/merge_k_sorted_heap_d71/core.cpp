#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_merge_k_sorted_heap_d71 {

struct MergeHeapNode {
    int value;
    std::size_t list;
    std::size_t index;
};

struct MergeHeapCompare {
    bool operator()(const MergeHeapNode& a, const MergeHeapNode& b) const {
        if (a.value != b.value) return a.value > b.value;
        if (a.list != b.list) return a.list > b.list;
        return a.index > b.index;
    }
};

MergeHeapReport merge_k_sorted(const std::vector<std::vector<int>>& lists) {
    MergeHeapReport report{{}, lists.size(), 0};
    std::priority_queue<MergeHeapNode, std::vector<MergeHeapNode>, MergeHeapCompare> heap;
    for (std::size_t i = 0; i < lists.size(); ++i) {
        if (!lists[i].empty()) {
            heap.push(MergeHeapNode{lists[i][0], i, 0});
        }
    }
    while (!heap.empty()) {
        const MergeHeapNode top = heap.top();
        heap.pop();
        report.merged.push_back(top.value);
        ++report.total;
        const std::size_t next = top.index + 1U;
        if (next < lists[top.list].size()) {
            heap.push(MergeHeapNode{lists[top.list][next], top.list, next});
        }
    }
    return report;
}

std::vector<int> merge_k_sorted_bruteforce(const std::vector<std::vector<int>>& lists) {
    std::vector<int> out;
    std::size_t total = 0;
    for (const std::vector<int>& list : lists) total += list.size();
    out.reserve(total);
    for (const std::vector<int>& list : lists) {
        out.insert(out.end(), list.begin(), list.end());
    }
    std::sort(out.begin(), out.end());
    return out;
}

} // namespace codes_merge_k_sorted_heap_d71
