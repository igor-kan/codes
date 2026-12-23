#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_insert_interval_merge_d73;
    validate_problem_size(1);
    MergeReport r1 = insert_and_merge_interval({{1, 3}, {6, 9}}, Interval{2, 5});
assert(r1.valid && r1.intervals.size() == 2U && r1.removed == 1);
assert(r1.intervals[0].start == 1LL && r1.intervals[0].end == 5LL);
assert(r1.intervals[1].start == 6LL && r1.intervals[1].end == 9LL);
MergeReport r2 = insert_and_merge_interval({{1, 3}, {6, 9}}, Interval{2, 10});
assert(r2.valid && r2.intervals.size() == 1U && r2.intervals[0].start == 1LL && r2.intervals[0].end == 10LL);
MergeReport r3 = insert_and_merge_interval({}, Interval{4, 7});
assert(r3.valid && r3.intervals.size() == 1U && r3.removed == 0);
MergeReport bad = insert_and_merge_interval({{5, 2}}, Interval{1, 2});
assert(!bad.valid && bad.intervals.empty());
MergeReport bad2 = insert_and_merge_interval({{1, 2}}, Interval{9, 3});
assert(!bad2.valid);
MergeReport ref = merge_intervals_reference({{1, 3}, {6, 9}, {2, 5}});
assert(ref.valid && ref.intervals.size() == 2U);
assert(!merge_intervals_reference({{4, 1}}).valid);
MergeReport same = insert_and_merge_interval({{1, 2}, {2, 3}}, Interval{2, 2});
assert(same.valid && same.intervals.size() == 1U && same.intervals[0].end == 3LL);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
