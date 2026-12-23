#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_insert_interval_merge_d73 {
MergeReport insert_and_merge_interval(const std::vector<Interval>& intervals, Interval added);
MergeReport merge_intervals_reference(const std::vector<Interval>& intervals);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_insert_interval_merge_d73
