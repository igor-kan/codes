#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_merge_k_sorted_heap_d71;
    validate_problem_size(1);
    std::vector<std::vector<int>> sample = {{1, 4, 5}, {1, 3, 4}, {2, 6}};
MergeHeapReport report = merge_k_sorted(sample);
std::vector<int> expected = {1, 1, 2, 3, 4, 4, 5, 6};
assert(report.merged == expected);
assert(report.lists == 3U && report.total == 8U);
assert(report.merged == merge_k_sorted_bruteforce(sample));
std::vector<std::vector<int>> with_empty = {{}, {3, 5}, {}, {-2, 7}};
MergeHeapReport r2 = merge_k_sorted(with_empty);
std::vector<int> expected2 = {-2, 3, 5, 7};
assert(r2.merged == expected2 && r2.total == 4U);
std::vector<std::vector<int>> all_empty = {{}, {}, {}};
MergeHeapReport r3 = merge_k_sorted(all_empty);
assert(r3.merged.empty() && r3.total == 0U && r3.lists == 3U);
MergeHeapReport r4 = merge_k_sorted({});
assert(r4.merged.empty() && r4.lists == 0U && r4.total == 0U);
std::vector<std::vector<int>> single = {{-5, 0, 0, 9}};
assert(merge_k_sorted(single).merged == merge_k_sorted_bruteforce(single));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
